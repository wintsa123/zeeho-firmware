// 功能：实现 NVM_Initialize：初始化、分配或创建对象并建立所需关联；调用 spplfctrl::SPPlatformControlImpl::NVM_Initialize、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：NVM_Initialize
// 地址：0x159e8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NVM_Initialize() */

undefined4 spplfctrl::SPPlatformControlImpl::NVM_Initialize(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n","NVM_Initialize",
                        0x15b);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000159f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0x20))();
  return uVar1;
}
