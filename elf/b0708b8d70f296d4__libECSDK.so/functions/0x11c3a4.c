// 功能：ECContext：读取 PXCIp。
// 名称：getPXCIp
// 地址：0x11c3a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c3d6) */
/* WARNING: Removing unreachable block (ram,0x0011c3e0) */
/* CarbitECSDK::ECContext::getPXCIp(std::__cxx11::string&) */

undefined4 __thiscall CarbitECSDK::ECContext::getPXCIp(ECContext *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x2a1c) == (PXC *)0x0) {
    uVar2 = 0xfffffffd;
  }
  else {
    PXC::getIp(*(PXC **)(this + 0x2a1c),param_1);
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}
