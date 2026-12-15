// 功能：ECContext：设置 SpeechEngineType。
// 名称：setSpeechEngineType
// 地址：0x11c004
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c02a) */
/* CarbitECSDK::ECContext::setSpeechEngineType(int) */

void __thiscall CarbitECSDK::ECContext::setSpeechEngineType(ECContext *this,int param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(int *)(this + 0x29f8) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
