// 功能：实现 NVM_Init_Section_DMem：初始化、分配或创建对象并建立所需关联；调用 spplfctrl::SPPlatformControlImpl::NVM_Init_Section_DMem、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：NVM_Init_Section_DMem
// 地址：0x15a68
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NVM_Init_Section_DMem(unsigned int) */

undefined4 spplfctrl::SPPlatformControlImpl::NVM_Init_Section_DMem(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "NVM_Init_Section_DMem",0x16f);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  return uVar1;
}
