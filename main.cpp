#include <iostream>
#include <string>
#include "ArrayStack.h"
using namespace std;

int main()
{
    StackInterface<string>* stackPtr = new ArrayStack<string>();

    cout<<"Pushing items into the stack...\n";
    stackPtr->push("Apple");
    stackPtr->push("Orange");
    stackPtr->push("Mango");

    if(!stackPtr->isEmpty()){
        
        cout<< "Top item (peek): "<<stackPtr->peek()<<endl;

    }

    cout<<"\nPopping Items:\n";
    while(!stackPtr->isEmpty()){
        cout<< "Popped: "<< stackPtr->peek() <<endl;
        stackPtr->pop();
    }

    cout<<"\nAttempting to pop an empty stack\n";
    if(!stackPtr->pop()){
        cout<<"Pop failed: stack is empty\n";
    }

    delete stackPtr;
    return 0;
}
