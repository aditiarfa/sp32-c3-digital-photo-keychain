# Digital Photo Keychain — ESP32-C3

Prototype gantungan kunci digital berbasis **ESP32-C3 Super Mini** dan **TFT Display ST7735S (160×80)** yang dibuat sebagai hadiah personal untuk menampilkan pesan teks dan pergantian 6 foto secara otomatis.

## Demo Video
Tonton video demo rangkaian prototype di sini:  
[Link Video Demo (Google Drive)](https://drive.google.com/file/d/1QSIa2ynmUTiPwKU5AH0vI8U7cEgRGjFA/view?usp=sharing)

## Hardware & Tools
- **Mikrokontroler:** ESP32-C3 Super Mini
- **Layar:** TFT Display ST7735S (160×80)
- **Software:** Arduino IDE
- **Library:** `Adafruit_GFX`, `Adafruit_ST7735`, `SPI`

## Wiring Pin (ESP32-C3 → TFT ST7735S)
| Pin TFT | Pin ESP32-C3 |
| :--- | :--- |
| `CS` | `GPIO 7` |
| `DC` | `GPIO 1` |
| `RST` | `GPIO 3` |
| `SCLK` | `GPIO 4` |
| `MOSI` | `GPIO 6` |

## Isi Repository
- `esp32_photo_keychain.ino` — Kode utama program Arduino/C++.
- `birthday_photos.h` — Data bitmap gambar untuk 6 foto yang ditampilkan di layar TFT.
