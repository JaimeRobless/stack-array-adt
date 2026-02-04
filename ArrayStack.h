#ifndef _ARRAY_STACK
#define _ARRAY_STACK


#include "StackInterface.h"
const int MAX_STACK = 10;

template<class ItemType>
class ArrayStack : public StackInterface<ItemType>
{
private:
    ItemType items[MAX_STACK];
    int top;

public:
    ArrayStack();
    bool isEmpty() const;
    bool push(const ItemType& newEntry);
    bool pop();
    ItemType peek() const;  
};

#include "ArrayStack.cpp"
#endif