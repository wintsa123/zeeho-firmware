// 功能：通过表中偏移 0x10c 处的函数指针转发调用。
// 名称：PE_FILE_GetFileSubtitleAttribute
// 地址：0x18f02
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileSubtitleAttribute(unsigned int, unsigned int,
   spfileplayer::_PE_FILE_SubtitleAttribute_t*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileSubtitleAttribute
               (uint param_1,uint param_2,_PE_FILE_SubtitleAttribute_t *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00018f12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x10c))();
  return;
}
