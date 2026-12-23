class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10) return false;

        int num=10;
        int rem=n;
        
        int chance=1;
    
        while(rem>=num){
                rem=rem-num;
                num--;
                chance+=1;
        }

        if(chance%2==0) return true;

        else return false;

    }
};