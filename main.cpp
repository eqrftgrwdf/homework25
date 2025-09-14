#include <iostream>
#include "String.h"

using namespace std;

int main() {
    String s;

    s.assign("Hello");
    cout << "s: " << s.c_str() << endl;

    s.push_back('!');
    cout << "After push_back: " << s.c_str() << endl;

    s.pop_back();
    cout << "After pop_back: " << s.c_str() << endl;

    cout << "Size: " << s.size() << endl;
    cout << "Empty: " << (s.empty() ? "true" : "false") << endl;

    cout << "First char: " << s.at(0) << endl;

    s.append(" World");
    cout << "After append: " << s.c_str() << endl;

    s.resize(5);
    cout << "After resize: " << s.c_str() << endl;

    String sub = s.substr(0, 3);
    cout << "Sub: " << sub.c_str() << endl;

    int index = s.find('l');
    cout << "Find l: " << index << " index" << endl;

    String s2(s);
    cout << "s2 copy of s: " << s2.c_str() << endl;

    s.clear();
    s2.clear();
    cout << "After clear, empty: " << (s.empty() ? "true" : "false") << endl;
}
