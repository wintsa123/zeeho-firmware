// 功能：通过表中偏移 0x74 处的函数指针转发调用。
// 名称：PE_NonSeamlessPlaybackObject
// 地址：0x18d98
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_NonSeamlessPlaybackObject(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_NonSeamlessPlaybackObject(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018d9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x74))();
  return;
}
