#include <bits/stdc++.h>
using namespace std;

int main()
{
    int testcase;
    cin >> testcase;

    for (int i = 0; i < testcase; i++)
    {
        int firstLiftPosition, secondLiftPosition, secondLiftDestination;

        cin >> firstLiftPosition >> secondLiftPosition >> secondLiftDestination;

        int firstLiftTime = firstLiftPosition - 1;

        if (secondLiftDestination > secondLiftPosition)
        {
            int upWardTime = secondLiftDestination - secondLiftPosition;
            int downWardTime = secondLiftDestination - 1;
            int secondLiftTime = upWardTime + downWardTime;

            if (firstLiftTime < secondLiftTime)
            {
                cout << 1 << endl;
                continue;
            }
            else if (firstLiftTime == secondLiftTime)
            {
                cout << 3 << endl;
                continue;
            }
            else
            {
                cout << 2 << endl;
                continue;
            }
        }
        else
        {
            int secondLiftTime = secondLiftPosition - 1;

            if (firstLiftTime < secondLiftTime)
            {
                cout << 1 << endl;
                continue;
            }
            else if (firstLiftTime == secondLiftTime)
            {
                cout << 3 << endl;
            }
            else
            {
                cout << 2 << endl;
            }
        }
    }

    return 0;
}