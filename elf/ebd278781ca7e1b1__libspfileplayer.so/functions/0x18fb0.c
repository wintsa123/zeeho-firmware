// 功能：通过表中偏移 0x148 处的函数指针转发调用。
// 名称：PE_FILE_SetSubTOSD_CodePage
// 地址：0x18fb0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetSubTOSD_CodePage(unsigned int, int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetSubTOSD_CodePage(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x148))();
  return;
}
