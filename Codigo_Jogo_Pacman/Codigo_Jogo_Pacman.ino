#include <LiquidCrystal.h>

LiquidCrystal lcd(12,11,5,4,3,2);
// C++ code
//
void setup()
{
 lcd.begin(16,2);
}

void loop()
{
  lcd.print("Golden Cargo M3");
  lcd.setCursor(0,1);
  lcd.print("Matheus");
  delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
  delay(1000);
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
   lcd.clear ();
   delay(500);
  lcd.scrollDisplayLeft();
   delay(500);
   lcd.scrollDisplayLeft();
   delay(500);
   lcd.scrollDisplayLeft();
   delay(500);
  lcd.scrollDisplayLeft();
  delay(1000);
  lcd.clear();
 
}