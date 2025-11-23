#include <iostream>
#include <queue>
#include <stack>
#include <string>
#include <cctype>

using namespace std;

bool isPalindrome(const string& input) 
{
    queue<char> q;
    stack<char> s;

    for (char c : input)
    {
        if (isalnum(c))   
        {
            char lower = tolower(c);
            q.push(lower);
            s.push(lower);
        }
    }

    while (!q.empty())
    {
        if (q.front() != s.top())
            return false;

        q.pop();
        s.pop();
    }

    return true;
}
int main()
{
    cout << boolalpha;

    cout << "Is 'racecar' a palindrome? "
         << isPalindrome("racecar") << endl;

    cout << "Is 'hello' a palindrome? "
         << isPalindrome("hello") << endl;

    return 0;
}
