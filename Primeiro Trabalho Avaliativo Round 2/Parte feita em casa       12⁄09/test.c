#include <stdio.h>
#include <math.h>

int obter_base(int numero) {
    if (numero == 0) return 1;
    
    // log10(49) é ~1.69. O (int) joga o que está após a vírgula fora, virando 1.
    int expoente = (int)log10(abs(numero)); 
    
    // pow(10, 1) retorna 10.0, aí convertemos para int.
    return (int)pow(10, expoente);
}

int main() {
    printf("%d\n", obter_base(49));  // Retorna 10
    printf("%d\n", obter_base(9));   // Retorna 1
    printf("%d\n", obter_base(125)); // Retorna 100
    return 0;
}
