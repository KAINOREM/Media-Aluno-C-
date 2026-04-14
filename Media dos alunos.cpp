#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <limits>
#include <cmath>

using namespace std;

int teste(string x) {
    try {
        float f = stof(x);
    } catch (const std::exception& e) {
        return 1;
    }
    return 0;
}

double converter (string x){
    double f = stod(x);
    return round(f * 100) / 100;
}

int main(){
    int quantidade = 0;

    do {
        cout<<"Qual a quantidade de alunos?\n";
        cin>>quantidade;
        
        if(cin.fail()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            quantidade = 0;
        }
        
        if(quantidade > 5 || quantidade <= 0){
            cout<<"Digite um número válido de 1 a 5\n";
        }
    } while (quantidade > 5 || quantidade < 1);

    system("clear");
    
    string alunos[quantidade][5];


    for(int i = 0; i < quantidade; i++) {
        int testar = 0;
        
        cout<<"Nome do "<<i + 1<<" aluno: ";
        cin>>alunos[i][0];
        cout<<"\n";
        
        cout<<"Primeira nota: ";
        cin>>alunos[i][1];
        cout<<"\n";
        testar+= teste(alunos[i][1]);
        
        cout<<"Segunda nota: ";
        cin>>alunos[i][2];
        cout<<"\n";
        testar+= teste(alunos[i][2]);

        cout<<"Terceira nota: ";
        cin>>alunos[i][3];
        cout<<"\n";
        testar+= teste(alunos[i][3]);

        if(testar > 0){
            cout<<"Uma das notas inseridas é inválida\n";
            i--;
        }

        alunos[i][4]=(converter(alunos[i][1]) + converter(alunos[i][2]) + converter(alunos[i][3]))/3;

        system("clear");
    }

    cout<<"Alunos:\n";
    for(int i = 0; i < quantidade; i++) {
        cout<<alunos[i][0]<<"\n";

        double n1 = converter(alunos[i][1]);
        double n2 = converter(alunos[i][2]);
        double n3 = converter(alunos[i][3]);

        double media = (n1 + n2 + n3)/3;

        cout<<"N1: "<<n1<<" N2: "<<n2<<" N3: "<<n3;
        cout<<"\nMédia: "<< round(media);

        if (media >= 7) {
            cout<<" Situação: Aprovado";
        } else {
            cout<<" Situação: Reprovado";
        }
        cout<<"\n";
    }
    
    double maior = 0;
    string melhor = "";

    for(int i = 0; i < quantidade; i++) {
        double n1 = converter(alunos[i][1]);
        double n2 = converter(alunos[i][2]);
        double n3 = converter(alunos[i][3]);

        double media = (n1 + n2 + n3)/3;

        if(maior < media) {
            maior = media;
            melhor = alunos[i][0];
        } else if(maior == media) {
            melhor += " -- " + alunos[i][0];
        }
    }
    cout<<"Aluno(s) com a melhor média: "<<melhor;

}