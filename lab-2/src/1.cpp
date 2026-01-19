#include <iostream>
#include <string>

using namespace std;

int fib(int n) {
  if (n <= 1) {
    return n;
  }
  return fib(n - 1) + fib(n - 2);
}

int main(int argc, char *argv[]) {
  if (argc < 2) {
    cerr << "Usage: " << argv[0] << " <number>" << endl;
    return 1;
  }

  int n = stoi(argv[1]);
  int fib_num = fib(n);
  cout << "The " << n << "th Fibonacci number is: " << fib_num << endl;

  return 0;
}
