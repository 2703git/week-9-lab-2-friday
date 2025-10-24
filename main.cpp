#include <iostream>
using namespace std;
//Problem 1
// double P(int x, int y) {
//     if (y == 0) return 1.0;
//     else return x*P(x,y-1);
// }
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << P(x,y) << endl;
//     return 0;
// }

//Problem 2
// int reverse(int n, int rev=0) {
//     if(n==0) return rev;
//     else return reverse(n/10, rev*10+n%10);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<reverse(n);
//     return 0;
//
// }

//Problem 3
// int reverseNum(int n, int &temp) {
//     if (n==0) {
//     return temp;
// }
// int lastDigit = n%10;
//     temp = temp*10 + lastDigit;
//     return reverseNum(n/10, temp);
// }
// bool Palindrome(int n) {
//     int temp = 0;
//     return n==reverseNum(n, temp);
// }
// int main() {
//      int n;
//      cin >> n;
//   if (Palindrome(n)) {
//      cout<<" true";
// }
//   else {
//      cout<<" false";
// }
// return 0;
// }

//Problem 4
#include <math.h>
//  bool prime(int n, int divisor) {
//      if (n<=1) {
//          return false;
//      }
//      if (n==2 || n==3) {
//          return true;
//      }
//      if (n%divisor == 0) {
//          return false;
//      }
//      if (divisor*divisor >n) {
//          return true;
//      }
//      return prime(n, divisor+1);
//  }
// bool isPrime(int n) {
//    return prime(n, 2);
//  }
//  int main() {
//      int n;
//      cin >> n;
//      bool result = isPrime(n);
//      cout << (result ? "true" : "false") << endl;
//     return 0;
// }

//Problem 5
// int evenDigits(int n) {
//     if (n==0) return 0;
//     int lastDigit=n%10;
//     int count=0;
//     if(lastDigit%2==0) count = 1;
//     return count+evenDigits(n/10);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<evenDigits(n)<<endl;
//     return 0;
// }

//Problem 6
// int P(int n) {
//     if(n == 0) return 1;
//     else return (n%10) * P(n/10);
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << P(n) << endl;
//     return 0;
// }

//Problem 7
// bool powerOfTwo(int n) {
//     if (n==1) return true;
//     if (n<=0) return false;
//     if (n%2!=0) return false;
//     return powerOfTwo(n/2) == true;
// }
// int main() {
//     int n;
//     cin>>n;
//     bool ans = powerOfTwo(n);
//     cout<<(ans ? "true" : "false" )<<endl;
//     return 0;
// }

//Problem 8
// bool digitIncreasing(int n) {
//     if (n<10) return true;
//     int lastDigit = n%10;
//     int secondDigit = (n/10)%10;
//     if (lastDigit > secondDigit) return digitIncreasing(n/10);
//     else return false;
// }
// int main() {
//     int n;
//     cin>>n;
//     bool result = digitIncreasing(n);
//     cout<<(result ? "true" : "false" )<<endl;
//     return 0;
// }

//Problem 9
// int Zeros(int n) {
//     if (n==0) return 1;
//     if (n<10) return 0;
//     int count = 0;
//     if (n%10==0) count = 1;
//     return count+Zeros(n/10);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<Zeros(n)<<endl;
//     return 0;
// }

//Problem 10
// int P(int x, int y) {
//     if (y == 0) return 1;
//     if (y%2==0)return P(x , y/2) * P(x, y/2);
//     else return x*P(x,y-1);
//     }
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << P(x,y) << endl;
//     return 0;
// }
