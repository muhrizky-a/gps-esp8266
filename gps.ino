
String latitude , longitude;
String Json_Data = "";

void displayInfo(){
  Serial.print("Location is Valid: "); 
  Serial.println(gps.location.isValid());   
  
  Serial.print(F("Location: ")); 
//  if (gps.location.isValid()){
    latitude = String(gps.location.lat(), 6);
    longitude = String(gps.location.lng(), 6);
    
    Serial.print(latitude);
    Serial.print(", ");
    Serial.print(longitude);
//  } else{
//    Serial.print(F("INVALID"));
//  }

  Serial.print(F("  Date/Time: "));
  if (gps.date.isValid())
  {
    Serial.print(gps.date.day());
    Serial.print(F("/"));
    Serial.print(gps.date.month());
    Serial.print(F("/"));
    Serial.print(gps.date.year());
  }
  else
  {
    Serial.print(F("INVALID"));
  }
  Serial.print(F(" "));
  if (gps.time.isValid())
  {
    if (gps.time.hour() < 10) Serial.print(F("0"));
    Serial.print(gps.time.hour());
    Serial.print(F(":"));
    if (gps.time.minute() < 10) Serial.print(F("0"));
    Serial.print(gps.time.minute());
    Serial.print(F(":"));
    if (gps.time.second() < 10) Serial.print(F("0"));
    Serial.print(gps.time.second());
    Serial.print(F("."));
    if (gps.time.centisecond() < 10) Serial.print(F("0"));
    Serial.print(gps.time.centisecond());
  }
  else
  {
    Serial.print(F("INVALID"));
  }

  Serial.println();
  delay(1000);
}
