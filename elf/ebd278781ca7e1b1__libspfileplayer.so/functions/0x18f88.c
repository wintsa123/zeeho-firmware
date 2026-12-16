// 功能：通过表中偏移 0x138 处的函数指针转发调用。
// 名称：PE_FILE_SetSubtitleData
// 地址：0x18f88
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetSubtitleData(unsigned int,
   spfileplayer::_SUBT_FILELIST*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetSubtitleData(uint param_1,_SUBT_FILELIST *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x138))();
  return;
}
