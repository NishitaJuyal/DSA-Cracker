class Solution {
public:
    bool canAliceWin(int n) {
        int a=10;
        int c=0;
        while(n>=a)
        {
            n-=a;
            a-=1;
            c++;
        }
        if (c%2==0)
        {
            return false;
        }
        else
        {
            return true;
        }
      }
    };