// 功能：通过表中偏移 0x110 处的函数指针转发调用。
// 名称：PE_FILE_GetFileAudioAttribute
// 地址：0x18f14
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileAudioAttribute(unsigned int, unsigned int,
   spfileplayer::_PE_FILE_AudioAttribute_t*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileAudioAttribute
               (uint param_1,uint param_2,_PE_FILE_AudioAttribute_t *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00018f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x110))();
  return;
}
