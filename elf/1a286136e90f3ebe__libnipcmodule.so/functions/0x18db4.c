// 功能：析构 IpcModule 对象。
// 名称：~IpcModule
// 地址：0x18db4
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::~IpcModule() */

IpcModule * __thiscall IpcModule::~IpcModule(IpcModule *this)

{
  ~IpcModule(this);
  operator_delete(this,0x1a4);
  return this;
}
