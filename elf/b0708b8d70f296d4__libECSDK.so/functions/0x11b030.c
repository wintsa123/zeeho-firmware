// 功能：ECContext：设置 PhoneIp。
// 名称：setPhoneIp
// 地址：0x11b030
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b0a2) */
/* WARNING: Removing unreachable block (ram,0x0011b0aa) */
/* CarbitECSDK::ECContext::setPhoneIp(std::__cxx11::string const&, CarbitECSDK::ECTransportType) */

undefined4 __thiscall
CarbitECSDK::ECContext::setPhoneIp(ECContext *this,string *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x1ac] == (ECContext)0x0) {
    std::__cxx11::string::_M_assign((string *)(this + 0x34),param_1);
    ecLog(1,1,"DEBUG","mWifiPhoneIp=%s",*(undefined4 *)(this + 0x4c));
    iVar1 = std::__cxx11::string::compare(param_1,"127.0.0.1");
    if (iVar1 != 0) {
      std::__cxx11::string::_M_assign((string *)(this + 0x4c),param_1);
      *(undefined4 *)(this + 0x2a18) = param_3;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffd;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}
