// 功能：通过表中偏移 0x1b8 处的函数指针转发调用。
// 名称：PE_FILE_GetFileSize
// 地址：0x19088
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileSize(unsigned int, unsigned long long*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileSize(uint param_1,ulonglong *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00019090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1b8))();
  return;
}
