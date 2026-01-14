#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
  int value = 5;
  char primeiro_buffer[8], segundo_buffer[8];

  strcpy(primeiro_buffer, "um"); /* Coloca "one" em primeiro_buffer. */
  strcpy(segundo_buffer, "abcdefg"); /* Coloca "two" em segundo_buffer. */

  printf("[BEFORE] segundo_buffer está em %p e contém '%s'\n", segundo_buffer, segundo_buffer);
  printf("[BEFORE] primeiro_buffer está em %p e contém '%s'\n", primeiro_buffer, primeiro_buffer);
  printf("[BEFORE] value está em %p e é %d (0x%08x)\n", &value, value, value);

  printf("\n[STRCPY] copiando %d bytes para segundo_buffer\n\n", strlen(argv[1]));
  strcpy(segundo_buffer, argv[1]); /* Copia o primeiro argumento para segundo_buffer. */

  printf("[AFTER] segundo_buffer está em %p e contém '%s'\n", segundo_buffer, segundo_buffer);
  printf("[AFTER] primeiro_buffer está em %p e contém '%s'\n", primeiro_buffer, primeiro_buffer);
  printf("[AFTER] value está em %p e é %d (0x%08x)\n", &value, value, value);
}
