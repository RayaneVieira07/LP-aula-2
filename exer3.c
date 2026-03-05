#include <stdio.h>
int main() {
int quantidade = 5;
float preco_unitario = 23.99;
float total = quantidade * preco_unitario;

printf ("Produto: Rimel\n");
printf ("Quantidade: %d\n", quantidade);
printf ("Preco por unidade: R$ %.2f\n", preco_unitario) ;
printf ("o valor total e: R$%.2f\n", total);
return 0;
}