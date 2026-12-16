// 功能：通过过程链接表转发对 IpcModule::~IpcModule 的调用。
// 名称：~IpcModule
// 地址：0x18230
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void __thiscall IpcModule::~IpcModule(IpcModule *this)

{
  ~IpcModule(this);
  return;
}
