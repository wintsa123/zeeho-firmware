// 功能：析构 PowerManagerModulePlugin 对象。
// 名称：~PowerManagerModulePlugin
// 地址：0x144ec
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModulePlugin::~PowerManagerModulePlugin() */

PowerManagerModulePlugin * __thiscall
PowerManagerModulePlugin::~PowerManagerModulePlugin(PowerManagerModulePlugin *this)

{
  ~PowerManagerModulePlugin(this);
  operator_delete(this,0x18);
  return this;
}
