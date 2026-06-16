<<<<<<< HEAD
﻿#include <Arduino.h>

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
=======
#include <Arduino.h>

// 选择要驱动的 GPIO 引脚，LED 串联 220Ω~330Ω 限流电阻
const uint8_t ledPins[] = {2, 4, 5, 18};
const size_t ledCount = sizeof(ledPins) / sizeof(ledPins[0]);
const unsigned long ledDelay = 200; // 毫秒

void setup() {
  for (size_t i = 0; i < ledCount; i++) {
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }
}

void loop() {
  // 从左到右依次点亮
  for (size_t i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(ledDelay);
  }

  // 从左到右依次熄灭
  for (size_t i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], LOW);
    delay(ledDelay);
>>>>>>> b88a07967e27d2c70b55d8e18ae85b5dd3821532
  }
}
