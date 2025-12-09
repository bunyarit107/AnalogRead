#include <Arduino.h>

const int analogPin = A0; // กำหนดขา GPIO 34

void setup() {
  Serial.begin(115200); 
  delay(1000);
  Serial.println("System Ready: Reading Analog GPIO 34");
}

void loop() {
  // 1. อ่านค่า Raw Value (0 - 4095)
  int rawValue = analogRead(analogPin);

  // 2. คำนวณค่า Voltage
  float voltage = (rawValue * 3.3) / 1023.0;

  // 3. แสดงผลทาง Serial Monitor
  Serial.print("Raw Value: ");
  Serial.print(rawValue);
  Serial.print("\t -> \t");
  Serial.print("Voltage: ");
  Serial.print(voltage);
  Serial.println(" V");

  delay(500);
}