#include <stdio.h>
#include <stdlib.h>

/* Signature for operations */
typedef int (*op_t)(int, int);

/* Operations */
int add (int a, int b)      { printf("Adding 'a' and 'b'\n");            return a + b; }
int sub (int a, int b)      { printf("Subtracting 'b' from 'a'\n");      return a - b; }
int mul (int a, int b)      { printf("Multiplying 'a' and 'b'\n");       return a * b; }
int divide (int a, int b)   { printf("Dividing 'a' by 'b'\n");           return a / b; }

/* Exit “operation” so we still avoid conditionals */
int quit(int a, int b) {
    (void)a; (void)b;
    /* No extra print required by spec; you can add one if you like */
    exit(0);
    return 0;
}

int main(void)
{
    const int a = 6, b = 3;

    /* Table indexed by '0'..'4' */
    op_t ops[5] = { add, sub, mul, divide, quit };

    char choice;
    printf("Operand 'a' : %d | Operand 'b' : %d\n", a, b);
    printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");
    fflush(stdout);

    /* Read a single character selection */
    scanf(" %c", &choice);

    int idx = choice - '0';
    int x = ops[idx](a, b);   /* no conditionals used */
    printf("x = %d\n", x);

    return 0;
}
