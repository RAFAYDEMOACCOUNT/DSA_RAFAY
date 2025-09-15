#include <iostream>
#include <string>
using namespace std;

int findSubstring(string text, string pattern) {
    if (pattern == "") return 0;

    for (int i = 0; i <= (int)text.length() - (int)pattern.length(); i++) {
        bool match = true;
        for (int j = 0; j < (int)pattern.length(); j++) {
            if (text[i + j] != pattern[j]) {
                match = false;
                break; 
            }
        }
        if (match) return i;  // Pattern found
    }
    return -1;  // Pattern not found
}

int main() {
    cout << findSubstring("hello world", "hello") << "\n"; 
    cout << findSubstring("hello world", "world") << "\n";  
    cout << findSubstring("good", "bye") << "\n";    
    cout << findSubstring("happy", "") << "\n";       
    return 0;
}