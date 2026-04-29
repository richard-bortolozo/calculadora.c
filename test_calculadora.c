#include <stdio.h>
#include <assert.h>

int multiplicar (int a, int b); 

int main ()  {

assert (multiplicar (2,0) == (2 * 0 ));
assert (multiplicar (3,6) == (3 * 6));
assert (multiplicar (42,64) == (42 * 64)); 

printf ("todos os testes passaram!\n");

return 0;
}
