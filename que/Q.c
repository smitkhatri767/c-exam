// //Q1
// #include <stdio.h>

// int sum(int n) {
//     if (n == 0) {
//         return 0;
//     } else {
//         return (n % 10) + sum(n / 10);
//     }
// }


// int main() {
//     int number;
//     printf("Enter a number: ");
//     scanf("%d", &number);
//     printf("Sum of digits: %d\n", sum(number));
//     return 0;
// }


//Q2

// #include <stdio.h>

// int main() {
 
//     for (int i = 1; i <= 5; i++) {
//         printf("%d", i);
//     }
//     return 0;
// }





//Q3

 
// #include <stdio.h>
// int main() {
//     int num;
//     int sum = 0;
//     printf("Enter numbers :\n");
//  do {
//         scanf("%d", &num);
//         sum += num;
//     } while (num != 0);
//     printf("The sum of all entered numbers is: %d\n", sum);
//     return 0;
// }

// Q4

// #include <stdio.h>

// int main() {
//     enum weekday {MON,TUE,WED,THU,FRI,SAT,SUN};

//     enum weekday today =SAT;

//     printf("%d\n", today);

//     return 0;
// }





//Q5

// #include <stdio.h>

// int main() {
//     int a, b, c;
//     if (a >= b && a >= c) {
//         printf("%d", a);
//     } else if (b >= a && b >= c) {
//         printf("%d", b);
//     } else {
//         printf("%d", c);
//     }
//     return 0;
// }