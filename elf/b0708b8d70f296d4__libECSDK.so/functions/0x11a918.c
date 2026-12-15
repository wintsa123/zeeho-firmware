// 功能：ECContext：读取 DisablePageInRVMap。
// 名称：getDisablePageInRVMap
// 地址：0x11a918
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011a93c) */
/* CarbitECSDK::ECContext::getDisablePageInRVMap() */

undefined4 __thiscall CarbitECSDK::ECContext::getDisablePageInRVMap(ECContext *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(this + 0x26e4);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}
