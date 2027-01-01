# 🎨 Resistor Color Code Calculator

This project is a **resistor color code calculator** built using **HTML**, **CSS**, and **JavaScript**.
It allows users to visually select resistor band colors and calculates the corresponding resistance value.

## ✅ Features

* 🎛️ Supports **4-band**, **5-band**, and **6-band** resistors
* 🎨 Interactive UI where users **select colors directly**
* 🧮 Real-time calculation of resistance, tolerance, and temperature coefficient
* 🌗 Clean, responsive, and modern design

## 📸 Preview

<img width="2042" height="3824" alt="resistor" src="https://github.com/user-attachments/assets/706be334-5825-426b-afeb-656a9519e2a1" />

## 🚀 How to Use

1. Open the `index.html` file in any web browser.
2. Select the resistor type (4, 5, or 6 bands).
3. Click on each color band to select a color (background changes).
4. The resistance, tolerance, and temperature coefficient (for 6-band) will be shown instantly.

## 💡 Color Logic Reference

Internally, the logic is based on standard resistor color code interpretation:

| Color  | Digit | Multiplier | Tolerance | Temp. Coefficient |
| ------ | ----- | ---------- | --------- | ----------------- |
| Black  | 0     | 1          |           |                   |
| Brown  | 1     | 10         | ±1%       | 100 ppm/°C        |
| Red    | 2     | 100        | ±2%       | 50 ppm/°C         |
| Orange | 3     | 1k         |           | 15 ppm/°C         |
| Yellow | 4     | 10k        |           | 25 ppm/°C         |
| Green  | 5     | 100k       | ±0.5%     |                   |
| Blue   | 6     | 1M         | ±0.25%    | 10 ppm/°C         |
| Violet | 7     | 10M        | ±0.1%     | 5 ppm/°C          |
| Gray   | 8     | 100M       | ±0.05%    |                   |
| White  | 9     | 1G         |           |                   |
| Gold   |       | 0.1        | ±5%       |                   |
| Silver |       | 0.01       | ±10%      |                   |
| None   |       |            | ±20%      |                   |

## 🛠️ Tech Stack

* **HTML** – Structure
* **CSS** – Styling
* **JavaScript** – Logic and interactivity

## 📂 Project Structure

```
resistor-color-code/
├── index.html   # Main UI
├── styles.css   # All styling (embedded or linked)
├── script.js    # All resistor logic
├── README.md    # Project info
```

## 🙌 Acknowledgments

This project was built with a focus on learning and user-friendly UI.
Logic and color values are based on electronics resistor standards.

---

Let me know if you want this in **light/dark mode preview**, **add your name**, or include **deployment instructions** for GitHub Pages.

## Licence

© 2026 Sanskar Tiwari. All rights reserved. You may view this project, but you need my written permission to use any part of it. See [LICENSE](LICENSE).
