//
//  stringdecoding.cpp
//  Hw 2
//
//  Created by Cedric Wells Jr on 10/7/25.
//

#include "stringdecoding.hpp"
#include "StackType.h"
#include "QueType.h"
#include <string>

std::string decode(std::string exp, std::string code){
    std::string output = "";
    QueType<char> noncodeQue;
    StackType<char> codeStack;
    
    for(int i=0;i<exp.length();++i){
        char currentChar = exp.at(i);
        if (code.find(currentChar)!= std::string::npos){
            codeStack.Push(currentChar);
        }else{
            noncodeQue.Enqueue(currentChar);
        }
    }
    
    while(!noncodeQue.IsEmpty()){
        char c;
        noncodeQue.Dequeue(c);
        output += c;
    }
    
    while(!codeStack.IsEmpty()){
        char c = codeStack.Pop();
        output += c;
    }
    
    return output;
    
    
}
