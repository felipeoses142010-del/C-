#include <iostream>
#include <random>
#include <chrono>

using namespace std;

class DadoGanaPierde {
private:
    mt19937 gen;
    int umbral;

public:
    DadoGanaPierde(int u = 4) : umbral(u) {
        gen = mt19937(chrono::steady_clock::now().time_since_epoch().count());
    }

    void lanzar() {
        uniform_int_distribution<int> dist(1, 20);
        int numero = dist(gen);
        
        cout << "🎲 Número: " << numero << endl;
        
        if (numero < umbral) {
            cout << "¡GANASTE! (" << numero << " < " << umbral << ")" << endl;
        } else {
            cout << "Perdiste (" << numero << " >= " << umbral << ")" << endl;
        }
    }

    void setUmbral(int u) { 
        if (u >= 1 && u <= 20) umbral = u; 
    }
};

int main() {
    DadoGanaPierde juego(4);
    
    cout << "Lanzamientos del dado (1-20):" << endl;
    cout << "Ganas si sacas menos de 4" << endl;
    
    for (int i = 0; i < 5; i++) {
        cout << "\nLanzamiento " << (i + 1) << ": ";
        juego.lanzar();
    }
    
    return 0;
}