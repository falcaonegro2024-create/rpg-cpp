
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    char u = 's';

    while (u == 's' or u == 'S') {
        int recargaPocaoj = 0;
        int recargaEspecialj = 0;
        int recargaPocaom = 0;
        int recargaEspecialm = 0;
        int danom;
        int secreto;
        int danoj;
        int pv = 150;
        int pc = 150;
        int jogada;

        system("cls");

        while (pv > 0 and pc > 0) {
            bool usouPocao = false;
            bool usouEspecial = false;
            bool usouPocaom = false;
            bool usouEspecialm = false;
            bool defendendoj = false;
            bool defendendom = false;

            secreto = rand() % 4 + 1;
            danom = rand() % 41 + 10;
            danoj = rand() % 41 + 10;

            defendendom = (secreto == 2);

            cout << "\nSua vida: " << pv << "\n";
            cout << "Vida do monstro: " << pc << "\n";

            cout << "\nSua vez!\n";
            cout << "[1] Ataque\n";
            cout << "[2] Defesa\n";
            cout << "[3] Ataque especial\n";
            cout << "[4] Pocao de cura\n";
            cout << "Escolha: ";
            cin >> jogada;
            cout << "----------------------------\n";
            if (jogada > 4 or jogada < 1) {
                cout << "Numero invalido\n";
                continue;
            }

            switch (jogada) {
                case 1:
                    if (defendendom) {
                        cout << "O monstro se defendeu!\n";
                        pc -= danoj / 2;
                        cout << "Voce causou " << danoj / 2 << " de dano!\n";
                    }
                    else {
                        pc -= danoj;
                        cout << "Voce atacou e causou " << danoj << " de dano!\n";
                    }
                    break;

                case 2:
                    cout << "Voce decidiu se defender!\n";
                    defendendoj = true;
                    break;

                case 3:
                    if (recargaEspecialj == 0) {
                        if (defendendom) {
                            pc -= 30;
                            cout << "O monstro se defendeu do especial!\n";
                            cout << "Voce causou 30 de dano!\n";
                        }
                        else {
                            pc -= 60;
                            cout << "Voce usou o ataque especial e causou 60 de dano!\n";
                        }

                        recargaEspecialj = 3;
                        usouEspecial = true;
                    }
                    else {
                        cout << "Ataque especial em recarga: " << recargaEspecialj << " rodadas\n";
                    }
                    break;

                case 4:
                    if (recargaPocaoj == 0) {
                        if (pv < 150) {
                            pv += 50;
                            if (pv > 150) pv = 150;
                            cout << "Voce recuperou 50 de vida!\n";
                            recargaPocaoj = 3;
                            usouPocao = true;
                        }
                        else {
                            cout << "Sua vida estava no maximo!\n";
                        }
                    }
                    else {
                        cout << "Pocao em recarga: " << recargaPocaoj << " rodadas\n";
                    }
                    break;
            }

            if (pc <= 0) {
                cout << "\nVoce venceu!\n";
                break;
            }

            cout << "\nVez do monstro!\n";

            switch (secreto) {
                case 1:
                    cout << "Monstro decidiu atacar!\n";
                    if (defendendoj) {
                        pv -= danom / 2;
                        cout << "Voce se defendeu e recebeu " << danom / 2 << " de dano!\n";
                    }
                    else {
                        pv -= danom;
                        cout << "Ele causou " << danom << " de dano!\n";
                    }
                    break;

                case 2:
                    cout << "Monstro decidiu se defender!\n";
                    break;

                case 3:
                    if (recargaEspecialm == 0) {
                        cout << "Monstro usou ataque especial!\n";
                        if (defendendoj) {
                            pv -= 30;
                            cout << "Voce se defendeu e recebeu 30 de dano!\n";
                        }
                        else {
                            pv -= 60;
                            cout << "Ele causou 60 de dano!\n";
                        }
                        recargaEspecialm = 3;
                        usouEspecialm = true;
                    }
                    else {
                        cout << "Monstro tentou usar ataque especial, mas esta em recarga!\n";
                    }
                    break;

                case 4:
                    if (recargaPocaom == 0) {
                        if (pc < 150) {
                            pc += 50;
                            if (pc > 150) pc = 150;
                            cout << "Monstro recuperou 50 de vida!\n";
                            recargaPocaom = 3;
                            usouPocaom = true;
                        }
                        else {
                            cout << "Vida do monstro estava cheia!\n";
                        }
                    }
                    else {
                        cout << "Pocao do monstro em recarga!\n";
                    }
                    break;
            }

            if (pv <= 0) {
                cout << "\nVoce perdeu!\n";
                break;
            }

            if (recargaEspecialj > 0 and !usouEspecial) {
                recargaEspecialj--;
            }

            if (recargaPocaoj > 0 and !usouPocao) {
                recargaPocaoj--;
            }

            if (recargaEspecialm > 0 and !usouEspecialm) {
                recargaEspecialm--;
            }

            if (recargaPocaom > 0 and !usouPocaom) {
                recargaPocaom--;
            }


        }

        if (pv <= 0) {
            cout << "\nVoce perdeu!\n";
        }

        cout << "\nDeseja jogar novamente? [s/n]: ";
        cin >> u;
    }

    return 0;
}
