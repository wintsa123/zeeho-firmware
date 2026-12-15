// 功能：通过过程链接表转发对 XOSAL::RemoteCall::~RemoteCall 的调用。
// 名称：~RemoteCall
// 地址：0x12e40
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::RemoteCall::~RemoteCall(RemoteCall *this)

{
  ~RemoteCall(this);
  return;
}
