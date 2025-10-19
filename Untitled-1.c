01  #include <stdio.h>
02  #include <ctype.h>
03
04  #define MAX 100
05
06  char stack[MAX];
07  int top = -1;
08
09  void push(char c) {
10      stack[++top] = c;
11  }
12
13  char pop() {
14      return stack[top--];
15  }
16
17  int precedence(char c) {
18      if(c == '^')
19          return 3;
20      else if(c == '*' || c == '/')
21          return 2;
22      else if(c == '+' || c == '-')
23          return 1;
24      else
25          return 0;
26  }
27
28  int main() {
29      char infix[100], postfix[100];
30      int i, j = 0;
31      char ch, x;
32
33      printf("Enter infix expression: ");
34      scanf("%s", infix);   // Example: (A+B)*C
35
36      for(i = 0; infix[i] != '\0'; i++) {
37          ch = infix[i];
38
39          // If operand, add to postfix
40          if(isalnum(ch)) {
41              postfix[j++] = ch;
42          }
43
44          // If '(' push to stack
45          else if(ch == '(') {
46              push(ch);
47          }
48
49          // If ')' pop until '('
50          else if(ch == ')') {
51              while(top != -1 && stack[top] != '(') {
52                  postfix[j++] = pop();
53              }
54              pop(); // remove '('
55          }
56
57          // If operator
58          else {
59              while(top != -1 && precedence(stack[top]) >= precedence(ch)) {
60                  postfix[j++] = pop();
61              }
62              push(ch);
63          }
64      }
65
66      // Pop remaining operators
67      while(top != -1) {
68          postfix[j++] = pop();
69      }
70
71      postfix[j] = '\0';
72      printf("Postfix Expression: %s\n", postfix);
73
74      return 0;
75  }
