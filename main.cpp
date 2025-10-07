#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    int numeroSecreto = rand() % 100 + 1;
    int tentativa;
    int tentativas = 0;

    cout << "===== JOGO: ADIVINHE O NUMERO =====" << endl;
    cout << "Tente adivinhar o numero entre 1 e 100!" << endl;

    do {
        cout << "\nDigite seu palpite: ";
        cin >> tentativa;
        tentativas++;

        if (tentativa > numeroSecreto) {
            cout << "Muito alto! Tente um numero menor.";
        } else if (tentativa < numeroSecreto) {
            cout << "Muito baixo! Tente um numero maior.";
        } else {
            cout << "\n Parabens! Voce acertou em " << tentativas << " tentativas!" << endl;
        }

    } while (tentativa != numeroSecreto);

    return 0;
}
