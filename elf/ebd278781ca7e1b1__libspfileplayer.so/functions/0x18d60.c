// 功能：通过表中偏移 0x58 处的函数指针转发调用。
// 名称：PE_SetMpgAudioOnly
// 地址：0x18d60
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_SetMpgAudioOnly(unsigned int, unsigned char) */

void spfileplayer::SPFilePlayerImpl::PE_SetMpgAudioOnly(uint param_1,uchar param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018d66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x58))(*(int **)(param_1 + 8),param_2);
  return;
}
