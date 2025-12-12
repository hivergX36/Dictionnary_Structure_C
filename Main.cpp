#include <string> 
#include <iostream>
#include <vector>
#include "Dictionnary.hpp"
using namespace std;


int main (){
  
    Dictionnary<std::string, float> dict(5);
    dict.insert("p1", 10.5);
    dict.insert("p2", 20.0);
    dict.display_value("p1");
    dict.display_value("p2");   
    dict.dictionnary_diplay_key_value();
}