// 功能：析构 MCUCOMPlugin 对象。
// 名称：~MCUCOMPlugin
// 地址：0x42b98
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::~MCUCOMPlugin() */

MCUCOMPlugin * __thiscall MCUCOMPlugin::~MCUCOMPlugin(MCUCOMPlugin *this)

{
  ~MCUCOMPlugin(this);
  operator_delete(this);
  return this;
}
