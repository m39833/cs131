#include <iostream>

using namespace std;

const int N = 100;

int main() {
  int A[N];
  int count = 0;

  for (int x = 0; x < N; x++) {
    if (x % 2 == 0) {
      A[count] = x;
      count++;
    }
  }

  cout << "A = { ";
  for (int i = 0; i < count; i++) {
    cout << A[i];
    if (i < count - 1) {
      cout << ", ";
    }
  }
  cout << " }" << endl;

  return 0;
}
