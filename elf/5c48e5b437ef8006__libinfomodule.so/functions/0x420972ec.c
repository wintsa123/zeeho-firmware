// 功能：析构 InfoModulePlugin 对象。
// 名称：~InfoModulePlugin
// 地址：0x420972ec
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModulePlugin::~InfoModulePlugin() */

InfoModulePlugin * __thiscall InfoModulePlugin::~InfoModulePlugin(InfoModulePlugin *this)

{
  ~InfoModulePlugin(this);
  operator_delete(this);
  return this;
}
