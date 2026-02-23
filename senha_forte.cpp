#include <iostream>
#include <string>
using namespace std;

// Verifica se a senha e forte
// Regras:
// - pelo menos 8 caracteres
// - pelo menos 1 numero
// - pelo menos 1 letra maiuscula

bool senha_forte(string senha) {
    // TODO: use um for para percorrer cada caractere
    // use isdigit(c) para checar se e numero
    // use isupper(c) para checar se e maiuscula
    // retorne true so se tiver os 3
    bool tem_numero = false;
    bool tem_maiuscula = false;

    for (int i = 0; i < senha.length(); i++) {
        char c = senha[i];
        if (isdigit(c)) tem_numero = true;
        if (isupper(c)) tem_maiuscula = true;
    }
    return senha.length() >= 8 && tem_numero && tem_maiuscula;
}
// Pede a senha ate ser forte
string pedir_senha() {
    // TODO: use um while(true) para ficar pedindo
    // chame senha_forte() para validar
    // se for forte, retorne a senha
    // se nao for, mostre o que esta faltando

    string senha;
    while (true) {
        cout << "Digite uma senha: ";
        getline(cin, senha);
        if (senha_forte(senha)) {
            return senha;
        } else {
            cout << "Senha fraca. Tente novamente." << endl;
        }
    }
}

int main() {
    string senha = pedir_senha();
    cout << "Senha aceita: " << senha << endl;
    return 0;
}