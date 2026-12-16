// 功能：析构 Socket 对象。
// 名称：~Socket
// 地址：0x1415d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::~Socket() */

Socket * __thiscall CarbitECSDK::Socket::~Socket(Socket *this)

{
  *(undefined ***)this = &PTR__Socket_003227a4;
  close(this);
  if (*(Socket **)(this + 4) != this + 0xc) {
    operator_delete(*(Socket **)(this + 4));
  }
  return this;
}
