#include<reg51.h>
#include<set_clr.h>

sbit sw1 = P1^0;
sbit sw2 = P1^1;

void main()
{
	while(1)
	{
		if(sw1 == 0)    //Clock wise Direction
		{
			set_bit(P2,BIT5);
			clr_bit(P2,BIT6);
		}
		else if(sw2 ==0) // Anti Clock Wise Direction
		{
			clr_bit(P2,BIT5);
			set_bit(P2,BIT6);
		}
		else // Motor OFF
   		{
			clr_bit(P2,BIT5);
			clr_bit(P2,BIT6);
		}
	}
}
			
