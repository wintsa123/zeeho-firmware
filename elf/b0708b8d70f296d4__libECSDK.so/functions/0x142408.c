// 功能：构造 Socket 对象。
// 名称：Socket
// 地址：0x142408
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::Socket(std::__cxx11::string const&, int) */

Socket * __thiscall CarbitECSDK::Socket::Socket(Socket *this,string *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint __n;
  Socket *__dest;
  Socket *__src;
  uint local_24 [2];

  __dest = this + 0xc;
  *(undefined ***)this = &PTR__Socket_003227a4;
  *(Socket **)(this + 4) = __dest;
  __src = *(Socket **)param_1;
  __n = *(uint *)(param_1 + 4);
  if (__src == (Socket *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_24[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      this[0xc] = *__src;
      goto LAB_0014244e;
    }
    if (__n == 0) goto LAB_0014244e;
  }
  else {
    __dest = (Socket *)std::__cxx11::string::_M_create((string *)(this + 4),local_24,0);
    *(Socket **)(this + 4) = __dest;
    *(uint *)(this + 0xc) = local_24[0];
  }
  memcpy(__dest,__src,__n);
  __dest = *(Socket **)(this + 4);
LAB_0014244e:
  *(uint *)(this + 8) = local_24[0];
  __dest[local_24[0]] = (Socket)0x0;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (Socket)0x0;
  *(undefined4 *)(this + 0x34) = 0;
  *(int *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x20) = 9;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getSocketTimeoutPeriod(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (0 < iVar1) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    uVar2 = ECContext::getSocketTimeoutPeriod(Singleton<CarbitECSDK::ECContext>::sInstance);
    *(undefined4 *)(this + 0x20) = uVar2;
  }
  return this;
}
