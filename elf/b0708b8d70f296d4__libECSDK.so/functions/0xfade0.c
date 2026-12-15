// 功能：构造 CtrlSocket 对象。
// 名称：CtrlSocket
// 地址：0xfade0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlSocket::CtrlSocket(std::__cxx11::string const&, int, void*) */

CtrlSocket * __thiscall
CarbitECSDK::CtrlSocket::CtrlSocket(CtrlSocket *this,string *param_1,int param_2,void *param_3)

{
  Socket::Socket((Socket *)this,param_1,param_2);
  *(void **)(this + 0x38) = param_3;
  *(undefined ***)this = &PTR__CtrlSocket_00322280;
  return this;
}
