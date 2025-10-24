#include <iostream>
using namespace std;

/*
int soma(int x){
    if(x == 1){
        return 1;
    }
    else{
        return x + soma(x - 1);
    }
}

int main(){
    cout << soma(5);
}
*/

/*
int potencia(int x, int y){
    if(y == 1){
        return x;
    }
    else{
        return x * potencia(x,y - 1);
    }
}

//Se trata de uma em arvore pois observa-se que o programa verifica se há algum valor no vetor que é maior que 10 ou se a iteraçao do tamanho do vetor acabou

int main(){
    cout << potencia(4,2);
}
*/

/*
int teste2(int n){ 
    if (n < 10) 
        return n; 
    else 
        return n%10 + teste2(n/10); 
} 

int main(){
    cout << teste2(4532);
    //mostra a soma dos numeros que compõe a entrada
}
*/

//O exercício "E" le um vetor e compara os numeros encontrando o maior deles

/*
int max (int *v, int n){ 
    if (n == 1)
        return v[0]; 
    else{ 
    int x = max (v, n - 1); 
        if (x > v[n-1]) 
            return x; 
        else 
            return v[n - 1]; 
    } 
} 

int main(){
    int V[5]={2,7,4,1,3};
    cout << max(V,5);
}
*/

/////

//EX4
/*
int mult(int m, int n){
    if(n==0){
        return 0;
    }
    else{
        return m + mult(m,n - 1);
    }
}

int main(){
    cout << mult(4,4);
}
*/

//EX1
/*
int func(int n,int o){
    int s=0;
    for(int i=0; i<o; i++){
        s += n;
    }
    return s;
}

int main(){
    cout << func(2,2);
}
*/