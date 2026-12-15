// 功能：通过表中偏移 0x160 处的函数指针转发调用。
// 名称：PE_FILE_SetTSPLPlaybackInfo
// 地址：0x1964a
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetTSPLPlaybackInfo(unsigned int, unsigned char*, int,
   int, unsigned char*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetTSPLPlaybackInfo
               (uint param_1,uchar *param_2,int param_3,int param_4,uchar *param_5)

{
                    /* WARNING: Could not recover jumptable at 0x0001965a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x160))();
  return;
}
