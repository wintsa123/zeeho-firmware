// 功能：通过过程链接表转发对 XOSAL::Connection::~Connection 的调用。
// 名称：~Connection
// 地址：0x12f00
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Connection::~Connection(Connection *this)

{
  ~Connection(this);
  return;
}
