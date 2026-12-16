// 功能：构造 C2PSocket 对象。
// 名称：C2PSocket
// 地址：0x109c00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PSocket::C2PSocket(std::__cxx11::string const&, int, void*) */

C2PSocket * __thiscall
CarbitECSDK::C2PSocket::C2PSocket(C2PSocket *this,string *param_1,int param_2,void *param_3)

{
  Socket::Socket((Socket *)this,param_1,param_2);
  *(void **)(this + 0x38) = param_3;
  *(undefined ***)this = &PTR__C2PSocket_00322414;
  return this;
}
