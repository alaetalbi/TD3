#include <iostream>
#include <vector>
#include <map>
using namespace std;

void countFrequencyBruteForce(const vector<int>& numbers)
{
    int n = numbers.size();

    for (int i = 0; i < n; i++)
    {
        bool existe = false;

        for (int k = 0; k < i; k++)
        {
            if (numbers[k] == numbers[i])
            {
                existe = true;
                break;
            }
        }
        if (!existe)
        {
            int freq = 0;

            for (int j = 0; j < n; j++)
            {
                if (numbers[j] == numbers[i])
                    freq++;
            }

            cout << numbers[i] << " apparait " << freq << " fois" << endl;
        }
    }
}
map<int , int> countFrequencyOptimal(const vector<int>& numbers)
{
    map<int, int> frequencyMap;

    for (int num : numbers)
    {
        frequencyMap[num]++;
    }

    return frequencyMap;
}
int main()
{
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    cout << "Frequency (Brute Force):" << endl;
    countFrequencyBruteForce(numbers);

    cout<<" \nFrequency (Optimal):"<<endl;
    map<int, int> frequencyMapOptimal = countFrequencyOptimal(numbers);
    for (const auto& entry : frequencyMapOptimal)
    {
        cout << entry.first << " apparait " << entry.second << " fois" << endl;
    }
    return 0;
}
