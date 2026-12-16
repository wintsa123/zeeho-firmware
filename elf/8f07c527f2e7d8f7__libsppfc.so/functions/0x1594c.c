// 功能：通过表中偏移 0x68 处的函数指针转发调用。
// 名称：PFC_Set_GPIO_Mode
// 地址：0x1594c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Set_GPIO_Mode(int, int, int) */

void spplfctrl::SPPlatformControlImpl::PFC_Set_GPIO_Mode(int param_1,int param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0001595a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x68))();
  return;
}
