/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int low = 1;
        int high = n;

        while(low <= high){
            int number = low + (high - low)/2;

            int ans = guess(number);

            if(ans == 0){
                return number;
            }
            else if(ans == -1){
                high = number - 1;
            }
            else{
                low = number + 1;
            }
        }

      return -1;
    }
};