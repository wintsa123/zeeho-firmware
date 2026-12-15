// 功能：通过过程链接表转发对 XOSAL::Connection::disconnect 的调用。
// 名称：disconnect
// 地址：0x1377c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Connection::disconnect(Connection *this)

{
  disconnect(this);
  return;
}
