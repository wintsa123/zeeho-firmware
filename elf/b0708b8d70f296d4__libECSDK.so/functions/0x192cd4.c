// 功能：实现 inet_ntoa[abi:cxx11]：处理相关业务逻辑；调用 CarbitECSDK::SockUtil::inet_ntoa_abi_cxx11_、inet_ntoa_abi_cxx11_，返回处理结果。
// 名称：inet_ntoa[abi:cxx11]
// 地址：0x192cd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::inet_ntoa[abi:cxx11](sockaddr const*) */

SockUtil * __thiscall CarbitECSDK::SockUtil::inet_ntoa_abi_cxx11_(SockUtil *this,sockaddr *param_1)

{
  inet_ntoa_abi_cxx11_(this,(in_addr *)(param_1->sa_data + 2));
  return this;
}
