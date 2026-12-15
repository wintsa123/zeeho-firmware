// 功能：通过表中偏移 0xfc 处的函数指针转发调用。
// 名称：PE_FILE_GetTotalAudioNum
// 地址：0x18eda
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetTotalAudioNum(unsigned int, int*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetTotalAudioNum(uint param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018ee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xfc))();
  return;
}
