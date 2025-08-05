

#include <stdint.h>
#include<stm32f405xx.h>
#if !defined(__SOFT_FP__) && defined(__ARM_FP)
  #warning "FPU is not initialized, but the project is compiling for an FPU. Please initialize the FPU before use."
#endif

int main(void)
{
    RCC->AHB1ENR |=(1 << 0);
    GPIOA->MODER &= ~(3 << 12);
    GPIOA->MODER |=(1 << 12);

	while(1){
		GPIOA->ODR |=(1 << 6);
	for(uint32_t i=0; i<200000;i++);
	    GPIOA->ODR &= ~(1 << 6);
	for(uint32_t i=0; i<200000;i++);
	}

}
