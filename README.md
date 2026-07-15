# 🤖 Line Following Robot using Arduino UNO

A simple **Arduino UNO-based Line Following Robot** that uses **two IR sensors** to detect and follow a black line. The robot is controlled using an **L298N Motor Driver** and two BO motors. This project is beginner-friendly and is ideal for learning robotics, embedded systems, and Arduino programming.

---

# 📸 Final Robot

<p align="center">
  <img src="images/robot.jpg" alt="Line Following Robot" width="700">
</p>

<p align="center">
<b>Figure 1:</b> Final assembled Line Following Robot
</p>

---

# 🔌 Circuit Diagram

<p align="center">
  <img src="images/circuit_diagram.png" alt="Circuit Diagram" width="900">
</p>

<p align="center">
<b>Figure 2:</b> Circuit wiring diagram
</p>

---

# ✨ Features

- Line following using 2 IR sensors
- Arduino UNO based controller
- L298N motor driver
- Differential drive robot
- PWM motor speed control
- Simple and beginner-friendly code
- Easy to modify and upgrade

---

# 🛠 Components Required

| Component | Quantity |
|-----------|----------|
| Arduino UNO | 1 |
| L298N Motor Driver | 1 |
| IR Sensor Module | 2 |
| BO DC Motors | 2 |
| Robot Chassis | 1 |
| Wheels | 2 |
| Caster Wheel | 1 |
| Jumper Wires | As Required |
| 9V Battery (Arduino) | 1 |
| Battery Pack (Motors) | 1 |

---

# 🔗 Pin Connections

## IR Sensors

| Sensor | Arduino UNO |
|---------|-------------|
| Left IR OUT | D2 |
| Right IR OUT | D3 |
| VCC | 5V |
| GND | GND |

---

## L298N Motor Driver

| L298N | Arduino UNO |
|--------|-------------|
| ENA | D5 |
| IN1 | D8 |
| IN2 | D9 |
| IN3 | D10 |
| IN4 | D11 |
| ENB | D6 |
| GND | GND |

---

# 🔋 Power Connections

### Arduino UNO

- 9V Battery → Arduino DC Jack (or VIN)

### L298N Motor Driver

- Battery Pack Positive → +12V
- Battery Pack Negative → GND

> **Important:** Connect the **Arduino GND** and **L298N GND** together (Common Ground).

---

# ⚙️ Working Principle

1. The IR sensors continuously detect the surface beneath the robot.
2. Black surfaces absorb infrared light while white surfaces reflect it.
3. Sensor outputs are sent to the Arduino UNO.
4. Arduino processes the sensor readings.
5. Depending on the sensor values, the robot:
   - Moves Forward
   - Turns Left
   - Turns Right
   - Stops
6. The Arduino controls the L298N Motor Driver, which drives both BO motors.

---

# 📋 Logic Table

| Left Sensor | Right Sensor | Robot Action |
|-------------|--------------|--------------|
| Black | Black | Forward |
| Black | White | Turn Left |
| White | Black | Turn Right |
| White | White | Stop |

> **Note:** Some IR sensor modules provide inverted outputs (HIGH on black instead of LOW). If your robot behaves incorrectly, simply invert the sensor logic in the Arduino code.

---

# 💻 Software Requirements

- Arduino IDE 2.x (Recommended)
- Arduino UNO Board Package
- USB Type-B Cable


---

# 🚀 Upload Instructions

1. Connect the Arduino UNO to your computer.
2. Open Arduino IDE.
3. Open `LineFollower.ino`.
4. Select the board:

```
Tools → Board → Arduino AVR Boards → Arduino UNO
```

5. Select the correct COM Port:

```
Tools → Port → COMx
```

6. Click **Upload**.

---

# 📂 Project Structure

```
Line-Following-Robot/
│
├── Arduino_Code/
│   └── LineFollower.ino
│
├── images/
│   ├── robot.jpg
│   └── circuit_diagram.png
│
├── LICENSE
├── README.md
└── .gitignore
```

---

# ▶️ How to Run

1. Power the Arduino UNO using the 9V battery.
2. Connect the motor battery pack to the L298N.
3. Place the robot on a black line over a white surface.
4. Switch ON both power supplies.
5. The robot will automatically detect and follow the line.

---

# 🔧 Troubleshooting

### Robot moves backward

Swap the motor wires connected to the L298N.

---

### Robot turns in the wrong direction

Swap the left and right motor connections or modify the motor control logic in the Arduino code.

---

### Robot does not detect the line

- Adjust the IR sensor potentiometer.
- Keep the sensors approximately 5–10 mm above the surface.
- Use a high-contrast black line on a white background.

---

### Motors do not rotate

- Check battery voltage.
- Verify wiring connections.
- Ensure the battery pack is connected to the L298N.
- Confirm that ENA and ENB are connected to PWM pins.
---


⭐ If you found this project useful, consider giving it a **Star** on GitHub!
