// 功能：析构 MCUCOMModule 对象。
// 名称：~MCUCOMModule
// 地址：0x41fa4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::~MCUCOMModule() */

MCUCOMModule * __thiscall MCUCOMModule::~MCUCOMModule(MCUCOMModule *this)

{
  ~MCUCOMModule(this);
  operator_delete(this);
  return this;
}
