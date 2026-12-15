// 功能：BlueToothModule：判断是否为 AutoAcceptParingReq。
// 名称：isAutoAcceptParingReq
// 地址：0x2b788
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::isAutoAcceptParingReq() */

BlueToothModule __thiscall BlueToothModule::isAutoAcceptParingReq(BlueToothModule *this)

{
  return this[199];
}
