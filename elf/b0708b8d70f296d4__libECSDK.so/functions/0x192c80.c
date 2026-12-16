// 功能：实现 inet_ntoa[abi:cxx11]：处理相关业务逻辑；调用 CarbitECSDK::SockUtil::inet_ntoa_abi_cxx11_、std::__cxx11::string::resize、inet_ntop、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inet_ntoa[abi:cxx11]
// 地址：0x192c80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::inet_ntoa[abi:cxx11](in_addr const&) */

SockUtil * __thiscall CarbitECSDK::SockUtil::inet_ntoa_abi_cxx11_(SockUtil *this,in_addr *param_1)

{
  char *pcVar1;
  size_t sVar2;

  *(SockUtil **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (SockUtil)0x0;
  std::__cxx11::string::resize((uint)this,-0x80);
  pcVar1 = inet_ntop(2,param_1,*(char **)this,*(socklen_t *)(this + 4));
  if (pcVar1 == (char *)0x0) {
    *(undefined4 *)(this + 4) = 0;
    **(undefined1 **)this = 0;
    return this;
  }
  sVar2 = strlen(*(char **)this);
  std::__cxx11::string::resize((uint)this,(char)sVar2);
  return this;
}
