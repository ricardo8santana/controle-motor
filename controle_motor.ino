/*
 */
#include <WiFi.h>
#include <WebServer.h>

const char* AC_SSID = "Louis Richard";
const char* AC_PWD  = "123456789";

//portas para controlar o motor
const int in1 = 26;
const int in2 = 27;

WebServer server(80);

const char* Pagina = R"HTML(
<h1>Server Rodando!<h1>
<button onclick="location.href='/frente'">Frente</button>
<button onclick="location.href='/re'">Re</button>
<button onclick="location.href='/parar'">Parar</button>
)HTML":

void handleRoot(){
  server.send(200, "text/html", PAGINA);
}

void motorFrente(){
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  SEND
}
void motorRe(){
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
}
void motorParar(){
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
}

void setup() {
    pinMode(in1, OUTPUT);
    pinMode(in2, OUTPUT);
  
    WiFi.mode(WIFI_AP);
    WiFi.softAP(AC_SSID, AC_PWD);

    Serial.begin(115200);
    Serial.println("Criando rede WiFi");
    Serial.print("IP:");
    Serial.println(WiFi.softAPIP());

  server.on("/", handleRoot);
  server.on("/frente", motorFrente);
  server.on("/re", motorRe);
  server.on("/parar", motorParar);
  server.begin();
}

void loop() {
    server.handleClient();
}
 
