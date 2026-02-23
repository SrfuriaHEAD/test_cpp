#include <iostream>
using namespace std;

/// @brief 
/// @param notas 
/// @param tam 
/// @return 

float valor_total(float notas[], int tam) {
    float valor_soma = 0;
    for (int i = 0; i < tam; i++) {
        valor_soma += notas[i];
    }

    return valor_soma;
}

// Calcula a media de um array de notas
float calcular_media(float notas[], int tam ) {
    // TODO: some todas as notas e divida pelo tamanho
    // retorne a media
    return valor_total(notas, tam) / tam;
}

// Retorna a maior nota
float maior_nota(float notas[], int tam) {
    // TODO: percorra o array e encontre o maior valor
    // dica: comece com maior = notas[0]
    // e compare com cada elemento
    float maior = notas[0];
    for ( int i = 0; i < tam; i++){
        if (notas[i] > maior) {
            maior = notas[i];
        }
    }
    return maior;
}

// Retorna a situacao do aluno
string situacao(float media) {
    // TODO: retorne:
    // "Aprovado"  se media >= 7
    // "Recuperacao" se media >= 5
    // "Reprovado" se media < 5

    if (media >= 7) return "Aprovado";
    if (media >= 5) return "Recuperacao";
    if (media < 5) return "Reprovado";

    return "";
}



int main() {
    float notas[4];
    int tam = 4;

    cout << "Digite 4 notas:" << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Nota " << i + 1 << ": ";
        cin >> notas[i];
    }

    float media = calcular_media(notas, tam);
    float maior = maior_nota(notas, tam);
    string sit = situacao(media);

    cout << "\nMedia: " << media << endl;
    cout << "Maior nota: " << maior << endl;
    cout << "Situacao: " << sit << endl;
    cout << "total: " << valor_total(notas, tam) << endl;

    return 0;
}