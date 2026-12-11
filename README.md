ıt is a C console program that presents step-by-step solutions to 10 calculus (derivative) problems from a Calculus 1 assignment. It does not solve arbitrary problems. Each solution is written out in its own function (soru1() to soru10()), and the program shows the one the user picks.

How it works

A menu in main() runs in a do-while loop and asks for a question number from 1 to 10 (0 to exit).
A switch-case calls the matching function, which prints the problem statement and the solution steps.
Invalid input shows an error message, and the menu appears again until the user enters 0.

Topics covered

Questions	Topic
1, 6, 10	Power rule and quotient rule
2, 7	Parametric derivatives (dy/dx = (dy/dt) / (dx/dt))
3, 8	Logarithmic differentiation (x^cos(x), x^sin(x))
4	Tangent lines parallel to a given line
5	Absolute maximum on a closed interval (critical points and endpoints)
9	Higher-order (4th) derivative of a polynomial

Some questions (2, 5, 7, 10) also compute values in code with double variables and printf formatting, instead of only printing text.

Purpose

The program combines a math homework with programming practice. It reinforces functions, switch-case, loops and formatted output in C while documenting the derivative solutions.
