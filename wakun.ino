#include <WiFi.h>
#define LED_BUILTIN 1
#define LED_BUILTIN_2 2
const char* ssid = "";
const char* password = "";
void setup() {
  pinMode(LED_BUILTIN_2, OUTPUT);
  Serial.begin(115200);
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    digitalWrite(LED_BUILTIN_2, HIGH); 
    delay(1000);
    digitalWrite(LED_BUILTIN_2, LOW);
    Serial.print("Trying connection");
  }
  digitalWrite(LED_BUILTIN, HIGH);
  Serial.println(WiFi.localIP());
}
void loop() {
}
