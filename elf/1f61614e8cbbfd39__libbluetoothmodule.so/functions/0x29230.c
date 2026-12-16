// 功能：通过过程链接表转发对 BlueToothModule::~BlueToothModule 的调用。
// 名称：~BlueToothModule
// 地址：0x29230
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::~BlueToothModule(BlueToothModule *this)

{
  ~BlueToothModule(this);
  return;
}
