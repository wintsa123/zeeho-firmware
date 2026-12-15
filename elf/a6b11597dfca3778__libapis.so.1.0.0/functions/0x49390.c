// 功能：构造 SocketClient 对象。
// 名称：SocketClient
// 地址：0x49390
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::SocketClient(int, std::__cxx11::string) */

SocketClient * __thiscall
apis::socket_l::SocketClient::SocketClient(SocketClient *this,undefined4 param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  QObject::QObject((QObject *)this,(QObject *)0x0);
  this[0x34] = (SocketClient)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_metaObject_0007d92c;
  this[0x1c] = (SocketClient)0x0;
  *(SocketClient **)(this + 0x14) = this + 0x1c;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 2;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x10) = param_1;
  std::__cxx11::string::_M_assign((string *)(this + 0x14));
  return this;
}
