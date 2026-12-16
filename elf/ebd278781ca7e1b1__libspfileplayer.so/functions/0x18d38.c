// 功能：通过表中偏移 0x44 处的函数指针转发调用。
// 名称：PE_Close
// 地址：0x18d38
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Close(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_Close(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x44))();
  return;
}
