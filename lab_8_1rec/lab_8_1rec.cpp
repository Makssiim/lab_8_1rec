#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int Count(char* s) {
    if (s[0] == '\0' || s[1] == '\0' || s[2] == '\0' || s[3] == '\0')
        return 0;

    int found = (s[0] == s[1] && s[0] == s[2] && s[0] == s[3]);

    if (found)
        return 1 + Count(s + 4);  
    else
        return Count(s + 1);
}


void Replace(char* s, char* dest) {
    if (s[0] == '\0') {
        *dest = '\0';
        return;
    }

    if (s[1] != '\0' && s[2] != '\0' && s[3] != '\0' &&
        s[0] == s[1] && s[0] == s[2] && s[0] == s[3]) {

        *dest = '*';
        *(dest + 1) = '*';
        *(dest + 2) = '*';

        Replace(s + 4, dest + 3);
    }
    else {
        *dest = *s;
        Replace(s + 1, dest + 1);
    }
}

int main() {
    char str[101];
    char dest[201];

    cout << "enter string: ";
    cin.getline(str, 100);

    cout << "count: " << Count(str) << endl;

    Replace(str, dest);
    cout << "modified string: " << dest << endl;

    return 0;
}
