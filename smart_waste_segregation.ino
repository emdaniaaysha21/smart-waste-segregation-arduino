#include <Servo.h>

Servo flap;

// Sensor pins
const int trigPin = 9;
const int echoPin = 10;
const int moisturePin = A0;

// Servo pin
const int servoPin = 6;

// Exact calibrated servo positions
const int standbyPosition = 0;
const int wetPosition = 45;
const int dryPosition = 155;

// Settings
const int detectionDistance = 12;
const int moistureThreshold = 550;

long duration;
int distance;
int moistureValue;

// Function to measure distance
int getDistance() {

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    return 999;
  }

  return duration * 0.034 / 2;
}

void setup() {

  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  flap.attach(servoPin);

  // Start at standby
  flap.write(standbyPosition);
  delay(1000);

  Serial.println("SMART WASTE SEGREGATION SYSTEM");
  Serial.println("System Ready");
}

void loop() {

  distance = getDistance();

  Serial.print("Distance: ");
  Serial.println(distance);

  // Waste detection
  if (distance > 0 && distance <= detectionDistance) {

    Serial.println("WASTE DETECTED");

    delay(300);

    // Read moisture sensor
    long total = 0;

    for (int i = 0; i < 10; i++) {
      total += analogRead(moisturePin);
      delay(50);
    }

    moistureValue = total / 10;

    Serial.print("Moisture Value: ");
    Serial.println(moistureValue);

    // Wet waste
    if (moistureValue < moistureThreshold) {

      Serial.println("WET WASTE DETECTED");

      flap.write(wetPosition);

      delay(2000);
    }

    // Dry waste
    else {

      Serial.println("DRY WASTE DETECTED");

      flap.write(dryPosition);

      delay(2000);
    }

    // Return to standby
    flap.write(standbyPosition);

    delay(500);

    Serial.println("FLAP AT STANDBY");

    // Wait until waste is removed
    while (getDistance() <= detectionDistance) {
      delay(100);
    }

    Serial.println("READY FOR NEXT WASTE");
  }

  delay(100);
}
