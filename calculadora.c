#include <stdio.h>
  
   int multiplicar(int a, int b);
   
   int main () {
     int opcao;
	 int num1, num2;
	 char continuar;
	 
	 do { printf ("\n=== CALCULADORA ===/n");
	 printf ("1 - Soma\n");
	 printf ("2  - Subtracao\n");
	 printf ("3 - Divisao\n");
	  printf ("4 - Multiplicacao\n");
	   printf ("Escolha uma opcao");
	   scanf ("%d", &opcao);
	   
	       if  (opcao == 4) {
			   printf ("digite dois numeros: ");
	           scanf ("%d %d", num1, &num2);
int resultado = multiplicar (num1, num2);
printf ("resultado: %d\n", resultado);
		   }
         else { printf ("opcao indisponivel\n"); 
		 }
printf ("deseja continuar?	(s\n):	");
scanf (" %c", &continuar);
	 } 
	 while (continuar == 's' || continuar == 's');
	     return 0;
		 }