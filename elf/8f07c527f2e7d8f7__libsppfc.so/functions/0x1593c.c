// 功能：通过表中偏移 0x5c 处的函数指针转发调用。
// 名称：PFC_Verify_UPDT_Checksum
// 地址：0x1593c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Verify_UPDT_Checksum(unsigned int, char*) */

void spplfctrl::SPPlatformControlImpl::PFC_Verify_UPDT_Checksum(uint param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00015942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x5c))();
  return;
}
