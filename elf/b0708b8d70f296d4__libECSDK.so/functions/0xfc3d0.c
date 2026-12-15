// 功能：构造 DataSocket 对象。
// 名称：DataSocket
// 地址：0xfc3d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataSocket::DataSocket(std::__cxx11::string const&, int, void*) */

DataSocket * __thiscall
CarbitECSDK::DataSocket::DataSocket(DataSocket *this,string *param_1,int param_2,void *param_3)

{
  Socket::Socket((Socket *)this,param_1,param_2);
  *(void **)(this + 0x38) = param_3;
  *(undefined ***)this = &PTR__DataSocket_00322364;
  return this;
}
