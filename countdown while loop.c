
#include <stdio.h>

int main() {
  int countdown ;
  printf("enter input number :");
  scanf("%d",&countdown);

  while (countdown > 0) {
    printf("%d\n", countdown);
    countdown--;
  }
  printf("Go!\n");

  return 0;
}
