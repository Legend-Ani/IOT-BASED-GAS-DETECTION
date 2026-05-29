# Gas Detection System using ESP32 and MQ2 Sensor

## 📌 Project Overview

This project is a **Gas Detection and Alert System** developed using an **ESP32 Development Board** and **MQ2 Gas Sensor**. The system continuously monitors the surrounding air for smoke or flammable gases. When the gas concentration rises above a predefined threshold, the system activates an **LED indicator** and a **buzzer alarm** to warn nearby users.

This project is useful for improving safety in homes, kitchens, laboratories, and industrial environments.

---

## 🚀 Features

- Real-time gas and smoke detection  
- LED visual alert system  
- Buzzer sound warning  
- Fast response to smoke/gas presence  
- Low-cost and easy to build  
- Expandable for IoT applications  

---

## 🛠 Components Used

- ESP32 Development Board  
- MQ2 Gas Sensor Module  
- BC547 Transistor  
- Active Buzzer  
- LED  
- 220Ω Resistor  
- Breadboard  
- Jumper Wires  
- USB Cable  

---

## 🔌 Connections

## MQ2 Gas Sensor

| MQ2 Pin | ESP32 Connection |
|--------|------------------|
| VCC | 5V |
| GND | GND |
| AO | GPIO34 |
| DO | Not Used |

---

## LED

| LED Part | Connection |
|---------|------------|
| Long Leg (+) | GPIO4 through resistor |
| Short Leg (-) | GND |

---

## BC547 Transistor

When flat side faces front:

| Pin | Function |
|----|----------|
| Left | Collector |
| Middle | Base |
| Right | Emitter |

---

## Buzzer with Transistor

| Component | Connection |
|----------|------------|
| GPIO5 | Through resistor to Base |
| Collector | Buzzer control/input |
| Emitter | GND |
| Buzzer VCC | 5V |
| Buzzer GND | GND |

---

## ⚙️ Circuit Diagram

Add your circuit image here:

<img width="1536" height="1024" alt="circuit" src="https://github.com/user-attachments/assets/43857c6a-5037-4b22-8392-6db6038203d9" />


---

## 🔍 Working Principle

1. The MQ2 sensor continuously senses the surrounding air.
2. ESP32 reads analog values from the sensor.
3. Under normal conditions, the sensor value remains low.
4. When smoke or gas is detected, the sensor value increases.
5. If the value crosses the threshold:
   - LED turns ON  
   - Buzzer sounds  
6. When gas level becomes normal:
   - LED turns OFF  
   - Buzzer stops  

---

## 🧪 How to Proceed

1. Assemble all components on the breadboard.
2. Make all connections carefully according to the circuit diagram.
3. Connect ESP32 to computer using USB cable.
4. Open Arduino IDE.
5. Select correct ESP32 board and COM port.
6. Upload the project code.
7. Open Serial Monitor to view live gas readings.
8. Wait for sensor warm-up time.
9. Bring smoke near sensor for testing.
10. Observe buzzer, LED, and sensor value changes.

---

## 📊 Example Readings

| Condition | Reading |
|----------|---------|
| Normal Air | 700 - 750 |
| Smoke Present | 1000+ |

---

## 🧪 Testing

Smoke from burning paper was brought near the MQ2 sensor.  
The readings increased sharply, LED turned ON, and buzzer activated successfully.

---

## 🌍 Applications

- Kitchen gas leak detection  
- Fire and smoke warning systems  
- LPG leakage monitoring  
- Industrial safety systems  
- Smart home safety devices  

---

## 🔮 Future Scope

- Mobile notification system  
- Wi-Fi monitoring dashboard  
- OLED display integration  
- Automatic fan control  
- Cloud data logging  

---

## 📄 Conclusion

The Gas Detection System using ESP32 and MQ2 sensor was successfully designed and tested. The system effectively detected smoke/gas and generated immediate alerts through LED and buzzer.

---

## 👨‍💻 Author

Anirudh Pratap Singh
