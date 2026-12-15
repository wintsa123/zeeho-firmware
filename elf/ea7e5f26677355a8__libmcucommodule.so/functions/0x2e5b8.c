// 功能：通过过程链接表转发对 MCUCOMModule::~MCUCOMModule 的调用。
// 名称：~MCUCOMModule
// 地址：0x2e5b8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::~MCUCOMModule(MCUCOMModule *this)

{
  ~MCUCOMModule(this);
  return;
}
