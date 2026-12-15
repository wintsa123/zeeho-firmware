// 功能：ECContext：读取 EncSecData。
// 名称：getEncSecData
// 地址：0x11c6c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c6e8) */
/* CarbitECSDK::ECContext::getEncSecData() */

undefined4 __thiscall CarbitECSDK::ECContext::getEncSecData(ECContext *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(this + 0x2a7c);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}
