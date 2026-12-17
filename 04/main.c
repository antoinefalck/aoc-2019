#include <stdio.h>

#define N 6

int main() {
  unsigned start = 347312, end = 805915;
  unsigned res = 0, res2 = 0;
  unsigned dec[6];
  unsigned increasing, adj, exactly2;
  unsigned tmp;

  for (unsigned k = start; k <= end; k++) {
    tmp = k;
    for (unsigned i = 0; i < N; i++) {
      dec[N - 1 - i] = tmp % 10;
      tmp /= 10;
    }
    adj = 0;
    increasing = 1;
    exactly2 = 0;
    for (unsigned i = 0; i < N - 1; i++) {
      if (dec[i] == dec[i + 1]) {
        adj = 1;
        // part 2
        if (i == 0 && dec[i + 2] != dec[i])
          exactly2 = 1;
        if (i == N - 2 && dec[i - 1] != dec[i])
          exactly2 = 1;
        if (i > 0 && i < N - 2 && dec[i + 2] != dec[i] && dec[i - 1] != dec[i])
          exactly2 = 1;
      }
      if (dec[i] > dec[i + 1]) {
        increasing = 0;
        break;
      }
    }
    if (adj && increasing) {
      res++;
      if (exactly2) // part 2
        res2++;
    }
  }

  printf("%u\n", res);
  printf("%u\n", res2);

  return 0;
}
