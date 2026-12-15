// 功能：通过过程链接表转发对 XOSAL::Listener::~Listener 的调用。
// 名称：~Listener
// 地址：0x1309c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Listener::~Listener(Listener *this)

{
  ~Listener(this);
  return;
}
