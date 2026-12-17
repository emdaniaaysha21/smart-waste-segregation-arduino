# smart-waste-segregation-arduino
An Arduino UNO-based smart waste segregation system that detects and separates wet and dry waste using moisture sensing and a servo mechanism.
# ♻️ Smart Waste Segregation System

An Arduino UNO-based Smart Waste Segregation System that identifies and classifies waste into wet and dry categories using moisture detection.

## 📌 Project Overview

Waste segregation is an important step towards effective waste management.

This project uses an Arduino UNO, moisture sensor, ultrasonic sensor and servo motor to detect waste and classify it as wet or dry based on its moisture level.

## ⚙️ Components Used

- Arduino UNO
- Ultrasonic Sensor (HC-SR04)
- Moisture Sensor
- Servo Motor
- Jumper Wires
- Dustbin Prototype

## 🔌 Pin Connections

| Component | Arduino Pin |
|---|---|
| Ultrasonic Trig | 9 |
| Ultrasonic Echo | 10 |
| Moisture Sensor | A0 |
| Servo Motor | 6 |

## 🔄 Working Principle

1. The ultrasonic sensor detects the presence of waste.
2. The moisture sensor reads the moisture level.
3. Arduino processes the sensor readings.
4. Waste is classified as wet or dry.
5. The servo mechanism controls the sorting flap (depending on the implemented mechanism).

## 🧪 Testing Results

| Waste Type | Moisture Reading | Detection |
|---|---:|---|
| Tomato (Wet Waste) | 384 | Wet Waste |
| Dry Waste | 938 | Dry Waste |

These readings are sample results from our prototype testing.

## 💻 Source Code

The complete Arduino source code is available in:

`smart_waste_segregation.ino`

## 🚀 Future Improvements

- Improve sorting accuracy.
- Develop a more reliable automatic flap mechanism.
- Design a larger practical waste segregation system.

## 👩‍💻 Project Details

**Project Name:** Smart Waste Segregation System  
**Platform:** Arduino UNO  
**Domain:** Internet of Things (IoT)

---

*Built as an engineering project to explore smart waste management using Arduino and sensors.*
