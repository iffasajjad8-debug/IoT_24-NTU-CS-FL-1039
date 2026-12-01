#include <WiFi.h>

// ---------- Wi-Fi credentials ----------
const char* wifiSsid = "Iffa’s iPhone";
const char* wifiPassword = "11223344";

// ---------- Static IP settings (must belong to the same subnet as the network) ----------
IPAddress staticIp(172, 20, 10, 5);     // IP address chosen for the ESP32
IPAddress gatewayIp(172, 20, 10, 1);      // router / gateway address
IPAddress subnetMask(255, 255, 255, 0); // subnet mask
IPAddress primaryDns(8, 8, 8, 8);       // primary DNS server

void setup() {
    Serial.begin(115200);

    // Station mode: the ESP32 joins an existing Wi-Fi network
    WiFi.mode(WIFI_STA);

    // WiFi.config() must be called BEFORE WiFi.begin()
    if (!WiFi.config(staticIp, gatewayIp, subnetMask, primaryDns)) {
        Serial.println("Static IP configuration failed!");
    }

    // Start the connection
    WiFi.begin(wifiSsid, wifiPassword);
    Serial.println("Connecting to WiFi...");

    // Wait until the connection is established
    while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(WiFi.status());   // number print karega
}

    // Show connection status and network configuration
    Serial.println("WiFi Connected Successfully!");
    Serial.println("Network Configuration:");
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());
    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());
    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());
    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP());
}

void loop() {
}