// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29f8c 尾跳到 BlueToothModuleImpl::BTIMPL_SetScanModeNone()，本件目标 0x3a784。伪代码可能省略透传参数。
// 名称：btSetScanModeNone
// 地址：0x2b6c6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetScanModeNone() */

void __thiscall BlueToothModule::btSetScanModeNone(BlueToothModule *this)

{
  (*(code *)&LAB_00029f90)(*(undefined4 *)(this + 0x5c));
  return;
}
