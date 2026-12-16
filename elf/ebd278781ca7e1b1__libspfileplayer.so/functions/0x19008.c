// 功能：通过表中偏移 0x170 处的函数指针转发调用。
// 名称：PE_FILE_SwitchTSPL2Offline
// 地址：0x19008
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SwitchTSPL2Offline(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SwitchTSPL2Offline(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00019010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x170))();
  return;
}
