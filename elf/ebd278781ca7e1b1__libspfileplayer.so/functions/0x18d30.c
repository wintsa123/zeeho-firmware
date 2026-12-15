// 功能：通过表中偏移 0x40 处的函数指针转发调用。
// 名称：PE_SlowBackward
// 地址：0x18d30
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_SlowBackward(unsigned int, unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_SlowBackward(uint param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018d36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x40))();
  return;
}
