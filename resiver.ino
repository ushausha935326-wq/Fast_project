#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define RF_RX D5

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Wire.begin(D2, D1);
  pinMode(RF_RX, INPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0,0);
  lcd.print("WAITING FOR");
  lcd.setCursor(0,1);
  lcd.print("BUS");
}

void loop() {
  if (digitalRead(RF_RX) == HIGH) {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("BUS ARRIVING");
    lcd.setCursor(0,1);
    lcd.print("IN 5 MIN");

    delay(5000);

    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("WAITING FOR");
    lcd.setCursor(0,1);
    lcd.print("BUS");
  }
}
