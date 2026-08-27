# Arduino-Project3-FlameSensor

# 🔥 Flame Detection System using Arduino

## 📌 Project Overview

The **Flame Detection System** is an Arduino-based project designed to detect the presence of a flame using a flame sensor.

The flame sensor detects the infrared radiation produced by a flame and sends a signal to the Arduino. When a flame is detected, the system can activate an **LED or buzzer** to provide an immediate warning.

This project demonstrates a simple and low-cost approach to basic fire and flame detection.

## 🎯 Objectives

* Detect the presence of a flame.
* Monitor the flame sensor continuously.
* Provide an alert when a flame is detected.
* Demonstrate sensor interfacing with Arduino.
* Build a basic fire detection system.

## 🛠️ Components Required

* Arduino UNO
* Flame Sensor Module
* LED
* Buzzer
* Jumper Wires
* Breadboard
* USB Cable

## 🔌 Circuit Connections

### Flame Sensor to Arduino

| Flame Sensor | Arduino UNO     |
| ------------ | --------------- |
| VCC          | 5V              |
| GND          | GND             |
| DO           | Digital Pin 2   |
| AO           | A0 *(optional)* |

### Buzzer and LED

| Component       | Arduino UNO    |
| --------------- | -------------- |
| Buzzer +        | Digital Pin 8  |
| Buzzer -        | GND            |
| LED Anode (+)   | Digital Pin 13 |
| LED Cathode (-) | GND            |

> **Note:** Use a suitable resistor (typically 220Ω) in series with the LED.

## 💻 Software Requirements

* Arduino IDE
* Arduino UNO Board Package

No external libraries are required for the basic flame detection program.

## ⚙️ Working Principle

1. The flame sensor detects infrared radiation emitted by a flame.
2. The sensor module generates a digital signal based on flame detection.
3. Arduino reads the signal through **Digital Pin 2**.
4. When a flame is detected, Arduino activates the buzzer and LED.
5. When no flame is detected, the buzzer and LED remain OFF.
6. The system continuously monitors the surrounding area.

## 🚀 How to Run

1. Install **Arduino IDE**.
2. Connect the flame sensor to the Arduino UNO.
3. Connect the LED and buzzer.
4. Open the `.ino` file in Arduino IDE.
5. Select:

   * **Board:** Arduino UNO
   * **Port:** Arduino COM port
6. Upload the program.
7. Open the Serial Monitor if serial output is included.
8. Place a small flame at a safe distance from the sensor and observe the response.

## 📊 Expected Output

### 🔥 When Flame is Detected

```text
Flame Detected!
Buzzer: ON
LED: ON
```

### ✅ When No Flame is Detected

```text
No Flame Detected
Buzzer: OFF
LED: OFF
```

## ✨ Features

* Real-time flame detection
* LED visual indication
* Buzzer-based alert
* Simple Arduino implementation
* Low-cost components
* Easy to build and understand

## 📁 Project Structure

```text
Flame-Detection-Arduino/
│
├── Flame_Sensor.ino
├── README.md
└── circuit/
    └── circuit_diagram.png
```

## 🔮 Future Enhancements

* Add a temperature sensor.
* Add an automatic fire extinguishing mechanism.
* Add GSM-based emergency alerts.
* Add IoT-based remote monitoring.
* Send alerts to a mobile application.
* Integrate smoke and gas sensors.
* Store fire detection events in the cloud.

## 🌍 Applications

* Fire detection systems
* Home safety systems
* Industrial safety monitoring
* Smart kitchen safety
* Robotics projects
* IoT-based fire monitoring
* Educational electronics projects

## ⚠️ Safety Note

This project is intended for **educational and prototype purposes**. A basic flame sensor and Arduino should **not be considered a certified fire safety system**. Never test flames near flammable materials, and maintain a safe distance while testing.

## 👩‍💻 Author

**Gobika Nagarajan**

Electronics and Communication Engineering

## ⭐ Conclusion

The **Flame Detection System using Arduino** demonstrates how a flame sensor can be integrated with Arduino to detect flames and generate an immediate visual and audible alert. The project can serve as a foundation for developing more advanced **fire safety and IoT monitoring systems**.
