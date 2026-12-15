// 功能：DataService：通知 SendNext。
// 名称：notifySendNext
// 地址：0xfb2d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000fb30a) */
/* CarbitECSDK::DataService::notifySendNext() */

void __thiscall CarbitECSDK::DataService::notifySendNext(DataService *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x148));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(int *)(this + 0x144) = *(int *)(this + 0x144) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x148));
  std::condition_variable::notify_one((condition_variable *)(this + 0x160));
  return;
}
