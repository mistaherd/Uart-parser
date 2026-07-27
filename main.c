#include "stm32f405xx.h"

int USART_SR_CHECK(USART_TypeDef * USART_num,){
  
  //USART_num->SR

  return 0;
}
int main(){
  // first we know that we have the following commands:
  // in usar1_SR  w
  //USART1->SR =
  //1  0000 0000 ~=0 1111 1111 
  //                 1010 0000
  //                 
  uint8_t data_USART=(uint8_t) (USART1->DR &~(1<<8));
  // we then store the number  into 
  int j;
  while (data_USART !=0){
    
    SDIO->FIFO |= (uint32_t) (USART1->DR &~(1<<8)<<32);
    j++;
  }
  return 0;
}
