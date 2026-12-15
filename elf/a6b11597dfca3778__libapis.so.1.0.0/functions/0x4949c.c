// 功能：析构 SocketClient 对象。
// 名称：~SocketClient
// 地址：0x4949c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::~SocketClient() */

SocketClient * __thiscall apis::socket_l::SocketClient::~SocketClient(SocketClient *this)

{
  ~SocketClient(this);
  operator_delete(this);
  return this;
}
