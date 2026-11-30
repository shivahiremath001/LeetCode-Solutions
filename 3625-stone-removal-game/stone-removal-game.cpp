class Solution {
public:
    bool canAliceWin(int n) {
        if (n < 10) return 0;
        n -= 10;
        bool aWin = true;
        int tmp = 9;

        while (n >= tmp) {
            n -= tmp--;
            aWin = !aWin;
        }
        
        return aWin;
    }
};