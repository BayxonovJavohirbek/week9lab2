#include <iostream>

using namespace std;

//Problem 1
// int power(int base, int exp) {
//     if (exp == 0) return 1;
//     if (exp == 1) return base;
//     return base * power(base, exp - 1);
// }
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << power(x, y) << endl;
//     return 0;
// }


//Problem 2
// int reverse(int n, int rev = 0) {
//     if (n == 0) {
//         return rev;
//     }
//     rev = rev * 10 + n % 10;
//     return reverse(n/10, rev);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << reverse(n);
// }

//Problem 5
// int even(int num) {
//     int sum = 0;
//     if (num == 0) {
//         return 0;
//     }
//     if ((num % 10) % 2 == 0) {
//         sum += 1;
//     }
//     return sum + even(num / 10);
// }
//
// int main() {
//     int num;
//     cin >> num;
//     cout << even(num);
//     return 0;
// }


//Problem 6
// int product_of_digits(int n) {
//     if (n == 0) {
//         return 1;
//     }
//         return n%10 * product_of_digits(n/10);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << product_of_digits(n) << endl;
//     return 0;
// }

//Problem 7


//
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << power_of_two(n);
// }

//problem 9
// int zeros(int n) {
//     if (n == 0) {
//         return 0;
//     }
//     int counter = 0;
//     if (n%10 == 0) {
//         counter += 1;
//     }
//     return counter + zeros(n/10);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << zeros(n) << endl;
// }


//Problem 10
// double power(double base, int exp) {
//     if (exp == 0) return 1;
//     if (exp == 1) return base;
//     if (exp % 2 == 0) {
//         double half = power(base, exp / 2);
//         return half * half;
//     }
//     else {
//         return base * power(base, exp - 1);
//     }
// }
//
// int main() {
//     double num;
//     int powr;
//     cin >> num;
//     cin >> powr;
//     cout << power(num, powr);
//     return 0;
// }

//Problem 4
// int prime_number(int n, int div = 2) {
//     if (n <= 1) {
//         return false;
//     }
//     if (div * div > n) {
//         return true;
//     }
//     if (n % div == 0) {
//         return false;
//     }
//     return prime_number(n, div + 1);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     if (prime_number(n)) {
//         cout << "prime" << endl;
//     }
//     else {
//         cout << "not prime" << endl;
//     }
// }

//Problem 3
// int palindrome(int n, int rev = 0) {
//     if (n == 0) {
//         return rev;
//     }
//     rev = rev * 10 + n % 10;
//     return palindrome(n/10, rev);
// }
//
//
// int main() {
//     int n;
//     cin >> n;
//     int revnum = palindrome(n);
//     if (revnum == n) {
//         cout << "YES" << endl;
//     }
//     else {
//         cout << "NO" << endl;
//     }
// }

//Problem 7
// int power_of_two(int n) {
//     if (n == 1) return true;
//     if ( n == 0 || n %2 != 0 ) return false;
//     return power_of_two(n/2);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     if (power_of_two(n)) {
//         cout << "YES" << endl;
//     }
//     else {
//         cout << "NO" << endl;
//     }
// }

//Problem 8
// int increasing_number(int n) {
//     if (n < 10) {
//         return true;
//     }
//     int last = n % 10;
//     int prev = (n / 10) % 10;
//     if (prev >= last) {
//         return false;
//     }
//     return increasing_number(n / 10);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     if (increasing_number(n)) {
//         cout << "YES" << endl;
//     }
//     else {
//         cout << "NO" << endl;
//     }
// }