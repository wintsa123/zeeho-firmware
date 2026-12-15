// 功能：通过表中偏移 0xf8 处的函数指针转发调用。
// 名称：PE_FILE_ResetRepeatABState
// 地址：0x18ed0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_ResetRepeatABState(unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_ResetRepeatABState(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xf8))();
  return;
}
