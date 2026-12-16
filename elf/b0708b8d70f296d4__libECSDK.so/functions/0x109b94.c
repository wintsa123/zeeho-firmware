// 功能：析构 C2PSocket 对象。
// 名称：~C2PSocket
// 地址：0x109b94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PSocket::~C2PSocket() */

C2PSocket * __thiscall CarbitECSDK::C2PSocket::~C2PSocket(C2PSocket *this)

{
  *(undefined ***)this = &PTR__C2PSocket_00322414;
  Socket::~Socket((Socket *)this);
  return this;
}
