#include <iostream>
#include <string>
#include <fstream>
using namespace std;

void task3() {
    char C = '.';
    string S = "12.34.56.78";
    string result = "";

    for(char ch : S)
    {
        result += ch;

        if(ch == C)
        {
            result += C;
        }
    }

    cout << "Result: " << result << endl;
}

void task4() {
    char C='.';
    string S="hello world. hello step. hello it.";
    string S0=" good";

    string result="";

    for(char ch : S)
    {
        if(ch==C)
            result+=S0;

        result+=ch;
    }

    cout<<result;

}

void task5() {
    char C='.';
    string S="hello world. hello step. hello it.";
    string S0="good ";

    string result="";

    for(char ch : S)
    {
        result+=ch;

        if(ch==C)
            result+=S0;
    }

    cout<<result;
}

void task6() {
    string S = "Hello world";
    string S0 = "world";

    if (S.find(S0) != string::npos)
        cout << "True";
    else
        cout << "False";

}

void task7() {
    string S = "hello world. hello step. hello it.";
    string S0 = "hello";

    int count = 0;
    int pos = 0;

    while ((pos = S.find(S0, pos)) != string::npos)
    {
        count++;
        pos += S0.length();
    }

    cout << "Number of occurrences: " << count;
}

void task9() {
    string S = "hello world. hello step. hello it.";
    string S0 = "hello";

    int pos;

    while ((pos = S.find(S0)) != string::npos)
    {
        S.erase(pos, S0.length());
    }

    cout << "Result: " << S;

}

void task11() {
    string S = "hello world. hello step. hello it.";
    string S1 = "hello";
    string S2 = "hi";

    int pos = 0;

    while ((pos = S.find(S1, pos)) != string::npos)
    {
        S.replace(pos, S1.length(), S2);
        pos += S2.length();
    }

    cout << "Result: " << S << endl;
}

void task12() {
    string S = "Программа";
    string result = "";

    // Парні позиції//
    for (int i = 1; i < S.length(); i += 2)
    {
        result += S[i];
    }

    // Непарні позиції у зворотному порядку//
    for (int i = S.length() - 1; i >= 0; i -= 2)
    {
        result += S[i];
    }

    cout << "Encrypted: " << result << endl;

}

void task13() {
    string encrypted = "rgmamaroP";   // Зашифроване "Programma"//

    int n = encrypted.length();

    string result(n, ' ');

    int index = 0;

    // Відновлюємо символи з парних позицій//
    for (int i = 1; i < n; i += 2)
    {
        result[i] = encrypted[index++];
    }

    // Відновлюємо символи з непарних позицій//
    for (int i = (n % 2 == 0 ? n - 2 : n - 1); i >= 0; i -= 2)
    {
        result[i] = encrypted[index++];
    }

    cout << "Decrypted: " << result << endl;

}

void task14() {
    string S;

    cout << "Enter file name: ";
    getline(cin, S);

    ofstream file(S);

    if(file)
    {
        cout << "True\n";
        file.close();
    }
    else
    {
        cout << "False\n";
    }
}

    int main()
{
    //task3();//
    //task4();//
    //task5();//
    //task6();//
    //task7();//
    //task9();//
    //task11();//
    //task12();//
    //task13();//
    //task14();//
    return 0;
}
