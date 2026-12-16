// 功能：通过表中偏移 0xb4 处的函数指针转发调用。
// 名称：PE_FILE_GetTrickPlayFlag
// 地址：0x18e32
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetTrickPlayFlag(unsigned int, unsigned char*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetTrickPlayFlag(uint param_1,uchar *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018e3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xb4))();
  return;
}
