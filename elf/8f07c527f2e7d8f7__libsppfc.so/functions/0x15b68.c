// 功能：实现 NVM_Remove_Section：清理、释放相关资源或注销对象；调用 spplfctrl::SPPlatformControlImpl::NVM_Remove_Section、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：NVM_Remove_Section
// 地址：0x15b68
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NVM_Remove_Section(unsigned int) */

undefined4 spplfctrl::SPPlatformControlImpl::NVM_Remove_Section(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "NVM_Remove_Section",0x197);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x38))();
  return uVar1;
}
