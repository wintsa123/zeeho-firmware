// 功能：返回表达式 this[0xc5] 的值。
// 名称：GetAutoConfirmState
// 地址：0x2ba02
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::GetAutoConfirmState() */

BlueToothModule __thiscall BlueToothModule::GetAutoConfirmState(BlueToothModule *this)

{
  return this[0xc5];
}
