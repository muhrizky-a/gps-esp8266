#include <TinyGPS++.h>
#include <SoftwareSerial.h>
#include <ESP8266WiFi.h>
#include <ESP8266HTTPClient.h>



// Sesuaikan SSID dan PASS WiFi 
#define ssid "Jadi gini"
#define password "69696969"

TinyGPSPlus gps;

// REST API Endpoint
// sesuaikan ENVIRONMENT NAME 
String Device_Id = "01500000A";

SoftwareSerial ss(4, 5); // The serial connection to the GPS device


void setup(){
  Serial.begin(9600);

  ss.begin(9600);
  
//  Serial.println();
//  Serial.print("Connecting to ");
//  Serial.println(ssid);
//
//  WiFi.begin(ssid, password);
//
//  while (WiFi.status() != WL_CONNECTED)
//  {
//    delay(500);
//    Serial.print(".");
//  }
//  Serial.println("");
//  Serial.println("WiFi connected");
//  // Print the IP address
//  Serial.println(WiFi.localIP());

}


void loop() {
  
  Serial.print("Serial Status :");
  Serial.println(ss.available() > 0);
  
  while (ss.available() > 0)
    if (gps.encode(ss.read()))
      displayInfo();

  if (millis() > 5000 && gps.charsProcessed() < 10) {
    Serial.println(F("No GPS detected: check wiring."));
    
  }
}
