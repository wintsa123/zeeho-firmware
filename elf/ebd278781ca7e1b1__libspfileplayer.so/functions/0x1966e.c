// 功能：通过表中偏移 0x18c 处的函数指针转发调用。
// 名称：PE_FILE_CloseSubChan
// 地址：0x1966e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_CloseSubChan(unsigned int, unsigned short) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_CloseSubChan(uint param_1,ushort param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00019676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x18c))(*(int **)(param_1 + 8),param_2);
  return;
}
