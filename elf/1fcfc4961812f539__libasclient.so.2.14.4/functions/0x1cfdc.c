// 功能：通过过程链接表转发对 RemoteCall::~RemoteCall 的调用。
// 名称：~RemoteCall
// 地址：0x1cfdc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall RemoteCall::~RemoteCall(RemoteCall *this)

{
  ~RemoteCall(this);
  return;
}
