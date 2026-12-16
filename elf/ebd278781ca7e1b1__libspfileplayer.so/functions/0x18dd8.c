// 功能：通过表中偏移 0x90 处的函数指针转发调用。
// 名称：PE_GetCurAudioChannel
// 地址：0x18dd8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_GetCurAudioChannel(unsigned int, unsigned int*) */

void spfileplayer::SPFilePlayerImpl::PE_GetCurAudioChannel(uint param_1,uint *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x90))();
  return;
}
