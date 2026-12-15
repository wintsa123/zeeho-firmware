// 功能：通过表中偏移 0x1c8 处的函数指针转发调用。
// 名称：PE_FILE_ADSwitchOnOff
// 地址：0x196bc
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_ADSwitchOnOff(unsigned int, unsigned char) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_ADSwitchOnOff(uint param_1,uchar param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000196c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1c8))(*(int **)(param_1 + 8),param_2);
  return;
}
