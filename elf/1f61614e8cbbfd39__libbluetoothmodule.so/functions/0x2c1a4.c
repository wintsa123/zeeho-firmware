// 功能：析构 BlueToothModulePlugin 对象。
// 名称：~BlueToothModulePlugin
// 地址：0x2c1a4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::~BlueToothModulePlugin() */

BlueToothModulePlugin * __thiscall
BlueToothModulePlugin::~BlueToothModulePlugin(BlueToothModulePlugin *this)

{
  ~BlueToothModulePlugin(this);
  operator_delete(this);
  return this;
}
