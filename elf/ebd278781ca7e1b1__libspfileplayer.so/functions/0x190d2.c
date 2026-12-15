// 功能：通过表中偏移 0x1d8 处的函数指针转发调用。
// 名称：PE_Get_PlaybackStc
// 地址：0x190d2
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Get_PlaybackStc(unsigned int, long long*) */

void spfileplayer::SPFilePlayerImpl::PE_Get_PlaybackStc(uint param_1,longlong *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000190da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1d8))();
  return;
}
