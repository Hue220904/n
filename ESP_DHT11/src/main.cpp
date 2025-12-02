#include <Arduino.h>
#include <DHT.h>

#define DHTPIN 4     
#define DHTTYPE DHT11   

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);  
  dht.begin();         
}

void loop() {
  delay(2000);  
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  // Kiểm tra nếu đọc thất bại (NaN) - có thể do lỗi kết nối hoặc cảm biến
  if (isnan(h) || isnan(t)) {
    Serial.println("Lỗi: Không thể đọc từ cảm biến DHT11!");
    return;
  }

  // In kết quả ra Serial Monitor (cả nhiệt độ và độ ẩm)
  Serial.print("Độ ẩm: ");
  Serial.print(h);
  Serial.print(" %\t");
  Serial.print("Nhiệt độ: ");
  Serial.print(t);
  Serial.println(" °C");
}
