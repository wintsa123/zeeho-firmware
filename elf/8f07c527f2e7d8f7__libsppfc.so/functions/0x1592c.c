// 功能：通过表中偏移 0x58 处的函数指针转发调用。
// 名称：PFC_Get_UPDT_SDK_Version
// 地址：0x1592c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Get_UPDT_SDK_Version(unsigned int, char*, char*) */

void spplfctrl::SPPlatformControlImpl::PFC_Get_UPDT_SDK_Version
               (uint param_1,char *param_2,char *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0001593a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x58))();
  return;
}
