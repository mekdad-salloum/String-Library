#include <iostream>
#include "clsString.h"

using namespace std;

int main()
{
    clsString S("hello world from cpp");

    // Get / Set
    cout << "Value: " << S.Value << endl;
    S.Value = "Welcome To Cpp Programming";
    cout << "New Value: " << S.Value << endl;

    // Length
    cout << "Length: " << S.Length() << endl;

    // Count Words
    cout << "Words Count: " << S.CountWords() << endl;

    // Upper / Lower first letter of each word
    clsString S1("welcome to cpp");
    S1.UpperFirstLetterOfEachWord();
    cout << "Upper First Letter: " << S1.Value << endl;

    S1.LowerFirstLetterOfEachWord();
    cout << "Lower First Letter: " << S1.Value << endl;

    // Upper / Lower all string
    clsString S2("Hello Cpp");
    S2.UpperAllString();
    cout << "Upper All: " << S2.Value << endl;

    S2.LowerAllString();
    cout << "Lower All: " << S2.Value << endl;

    // Invert case
    clsString S3("HeLLo");
    S3.InvertAllLettersCase();
    cout << "Invert Case: " << S3.Value << endl;

    // Count capital & small letters
    clsString S4("AbCdeF");
    cout << "Capital Letters: " << S4.CountCapitalLetters() << endl;
    cout << "Small Letters: " << S4.CountSmallLetters() << endl;

    // Count specific letter
    cout << "Count 'e': " << S4.CountSpecificLetter('e') << endl;

    // Count letters by enum
    cout << "Count All Letters: "
        << S4.CountLetters(clsString::All) << endl;

    // Vowels
    clsString S5("education");
    cout << "Vowels Count: " << S5.CountVowels() << endl;

    // Split
    clsString S6("C++ is very powerful");
    vector<string> v = S6.Split();
    cout << "Split Result:" << endl;
    for (string& s : v)
        cout << s << endl;

    // Trim
    clsString S7("   Hello World   ");
    S7.Trim();
    cout << "Trimmed: '" << S7.Value << "'" << endl;

    // Join
    vector<string> Names = { "Ali", "Ahmed", "Sara" };
    cout << "Joined: "
        << clsString::Join(Names, ", ") << endl;

    // Reverse words
    clsString S8("one two three");
    S8.ReverseWordsInString();
    cout << "Reverse Words: " << S8.Value << endl;

    // Replace word
    clsString S9("I love cpp");
    S9.ReplaceWord("cpp", "C++");
    cout << "Replace Word: " << S9.Value << endl;

    // Remove punctuations
    clsString S10("Hello, world!!!");
    S10.RemovePunctuations();
    cout << "Without Punctuation: " << S10.Value << endl;

    return 0;
}
