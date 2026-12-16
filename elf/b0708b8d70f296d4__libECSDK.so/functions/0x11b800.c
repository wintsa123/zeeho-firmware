// 功能：ECContext：读取 PhoneInfo。
// 名称：getPhoneInfo
// 地址：0x11b800
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getPhoneInfo() */

ECContext * __thiscall CarbitECSDK::ECContext::getPhoneInfo(ECContext *this)

{
  int iVar1;
  int local_1c;
  int local_18;
  int local_14;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_14 = -1;
  local_1c = 0;
  local_18 = 0;
  getMirrorInfo(this,&local_1c,&local_18,&local_14);
  *(int *)(this + 0x2964) = local_1c;
  *(int *)(this + 0x2968) = local_18;
  *(int *)(this + 0x294c) = local_14;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return this + 0x2944;
}
