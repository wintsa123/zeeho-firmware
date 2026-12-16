// 功能：析构 CtrlSocket 对象。
// 名称：~CtrlSocket
// 地址：0xfacb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlSocket::~CtrlSocket() */

CtrlSocket * __thiscall CarbitECSDK::CtrlSocket::~CtrlSocket(CtrlSocket *this)

{
  ~CtrlSocket(this);
  operator_delete(this);
  return this;
}
