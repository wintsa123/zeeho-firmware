// 功能：ECContext：读取 PhoneSupportEnc。
// 名称：getPhoneSupportEnc
// 地址：0x11c64c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c670) */
/* CarbitECSDK::ECContext::getPhoneSupportEnc() */

ECContext __thiscall CarbitECSDK::ECContext::getPhoneSupportEnc(ECContext *this)

{
  ECContext EVar1;
  int iVar2;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  EVar1 = this[0x2a78];
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return EVar1;
}
