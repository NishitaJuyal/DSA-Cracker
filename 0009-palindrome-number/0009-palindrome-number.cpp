class Solution {
public:
    bool isPalindrome(int x) {
        if (x<0)
        {
            return false;
        }
        else
        {
        int temp =x,r;long rev=0;
        while(x!=0)
        {
            r=x%10;
            x/=10;
            rev = rev*10 +r;
        }
        
        if (rev == temp)
        return true;
        else
        return false;
        }
    }
};