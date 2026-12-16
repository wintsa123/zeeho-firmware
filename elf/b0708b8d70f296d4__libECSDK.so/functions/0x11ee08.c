// 功能：ECContext：重置 ECConfig。
// 名称：resetECConfig
// 地址：0x11ee08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::resetECConfig(std::__cxx11::string const&) */

undefined4 __thiscall CarbitECSDK::ECContext::resetECConfig(ECContext *this,string *param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) == 0) {
    return 0xfffffffe;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  parseStr2ConfigEC(this,param_1);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return 0;
}
