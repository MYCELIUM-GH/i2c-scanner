#include <Wire.h>

void setup() 
{
  Wire.begin();
  Serial.begin(115200);
  while (!Serial);
}

void loop() 
{
  byte error, address;
  int nDevices = 0;
  Serial.println("scanning now");

  for (address = 1; address < 127; address++) 
  {
    Wire.beginTransmission(address);
    error = Wire.endTransmission();

    if (error == 0) 
    {
      Serial.print("found at 0x");
      if (address < 16) Serial.print("0");
      Serial.print(address, HEX);
      Serial.println(" !");
      nDevices++;
    }
  }
  if (nDevices == 0) Serial.println("nothing\n");
  else Serial.println("done\n");
  delay(5000);
}
