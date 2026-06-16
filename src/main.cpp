#include <Arduino.h>

#define LED1_PIN 2
#define LED2_PIN 4

void setup() {
  Serial.begin(115200);
  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
  digitalWrite(LED1_PIN, LOW);
  digitalWrite(LED2_PIN, LOW);

  Serial.println("串口助手控制LED，发送 '1' 切换 LED1，发送 '2' 切换 LED2");
}

void loop() {
  if (Serial.available() > 0) {
    String command = Serial.readStringUntil('\n');
    command.trim();

    if (command.length() == 0) {
      return;
    }

    if (command == "1") {
      bool ledState = digitalRead(LED1_PIN);
      if (ledState == LOW) {
        digitalWrite(LED1_PIN, HIGH);
        Serial.println("LED1亮");
      } else {
        digitalWrite(LED1_PIN, LOW);
        Serial.println("LED1灭");
      }
    } else if (command == "2") {
      bool ledState = digitalRead(LED2_PIN);
      if (ledState == LOW) {
        digitalWrite(LED2_PIN, HIGH);
        Serial.println("LED2亮");
      } else {
        digitalWrite(LED2_PIN, LOW);
        Serial.println("LED2灭");
      }
    } else {
      Serial.print("收到未知指令: ");
      Serial.println(command);
    }
  }
}
