// #include <iostream>//is a header file library that lets us work with input and output objects, such as cout
// using namespace std;//using namespace std means that we can use names for objects and variables from the standard library

// int main(){
//     cout<< "Hello World, this is my first c++ program!";
//     return 0;
// }

#include <iostream>
int main() {
    std :: cout << "Hello world, this is my first c++ program!\n" << std :: endl;
    std :: cout << "THIS IS A TEST" << std :: endl;
    std :: endl(std :: cout);// prints a newline to the output stream.it should not be called as a function instead it should be used as a manipulator with the output stream.std :: cout << std :: endl;
    return 0;//tells the operating system that the program finished successfully.
}
