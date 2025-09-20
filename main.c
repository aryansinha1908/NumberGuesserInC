#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
  int attempts = 0;
  int n;
  srand((unsigned)time(NULL));
  n = rand() % (100);
  printf("%d", n);
  while (attempts < 7) {
    int x;
    printf("Enter you next guess(1 to 100): ");
    scanf("%d", &x);
    if (n == x) {
      printf("Correct guess, You won in %d attempts.\n", attempts);
      break;
    } else if (n < x) {
      printf("The number is less than %d\n", x);
      attempts += 1;
    } else {
      printf("The number is greater than %d\n", x);
      attempts += 1;
    }
  }
  return 0;
}
