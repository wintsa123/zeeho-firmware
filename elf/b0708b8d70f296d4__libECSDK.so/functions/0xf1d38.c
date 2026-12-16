// 功能：ECSDKImp：读取 PXCIp。
// 名称：getPXCIp
// 地址：0xf1d38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f1d6c) */
/* WARNING: Removing unreachable block (ram,0x000f1d72) */
/* CarbitECSDK::ECSDKImp::getPXCIp(std::__cxx11::string&) */

undefined4 __thiscall CarbitECSDK::ECSDKImp::getPXCIp(ECSDKImp *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    uVar2 = 0xfffffffd;
  }
  else {
    PXC::getIp(*(PXC **)(this + 0x58),param_1);
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar2;
}
