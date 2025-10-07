#include <iostream>
#include <vector>

using namespace std;

void imprimirVector(vector<int> & vec );
void imprimirAlReves(vector<int> &vec);


int main()
{int n, dato;

    cout << "Numero de elementos del vector: ";
    cin >> n;
    vector<int> v;
    for(int x=0; x<n; x++)
    {
        cout << "Dato: "<< x << ": ";
        cin >> dato;
        v.push_back(dato);
    }
    cout << "\n";
    cout << "1. Recorridos usando []\n";
    for(int indice=0; indice < v.size(); indice++)
        cout << v[indice] << "   ";
    cout << "\n";
    cout << "Recorremos el vector usando iteradores\n";
    for( auto iter=begin(v); iter!=end(v); iter++)
        cout << *iter << "  ";
    cout << "\n";
    cout << "Recorrido usando el for con rango\n";
    for(const auto & i:v)
        cout << i << "  ";
    cout << "\nModificamos cada dato del vector aumentado 10 \n";
    for( auto &datito:v)
        datito = datito + 10;
    for(const auto & i:v)
        cout << i << "  ";
    imprimirVector(v);
    cout << "\n";
    cout << "Se imprime el vector desde el ultimo dato hacia el primero\n";
    imprimirAlReves(v);
    return 0;
}

void imprimirAlReves(vector<int> &vec)
{
   for(auto iter=rbegin(vec); iter!=rend(vec); iter++)
       cout <<  *iter << " ";
}


void imprimirVector(vector<int> & vec )
{
    cout << "\n";
    for(const auto &i:vec )
        cout << i << " ";
}