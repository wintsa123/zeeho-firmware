// 功能：析构 BlueToothModule 对象。
// 名称：~BlueToothModule
// 地址：0x2c054
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::~BlueToothModule() */

BlueToothModule * __thiscall BlueToothModule::~BlueToothModule(BlueToothModule *this)

{
  ~BlueToothModule(this);
  operator_delete(this);
  return this;
}
