// 功能：ECContext：设置 PhoneFtpBandwidth。
// 名称：setPhoneFtpBandwidth
// 地址：0x11c578
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c5a6) */
/* CarbitECSDK::ECContext::setPhoneFtpBandwidth(unsigned int, unsigned int) */

void __thiscall
CarbitECSDK::ECContext::setPhoneFtpBandwidth(ECContext *this,uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(uint *)(this + 0x2a70) = param_1;
  *(uint *)(this + 0x2a74) = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
