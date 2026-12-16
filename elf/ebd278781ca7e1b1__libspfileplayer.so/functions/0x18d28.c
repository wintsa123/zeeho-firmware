// 功能：通过表中偏移 0x3c 处的函数指针转发调用。
// 名称：PE_SlowForward
// 地址：0x18d28
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_SlowForward(unsigned int, unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_SlowForward(uint param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018d2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x3c))();
  return;
}
