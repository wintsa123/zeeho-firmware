// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29b24 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_isMicMute()，本件目标 0x3e7b4。伪代码可能省略透传参数。
// 名称：btPhoneIsMicMute
// 地址：0x2b84c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneIsMicMute() */

void __thiscall BlueToothModule::btPhoneIsMicMute(BlueToothModule *this)

{
  (*(code *)&LAB_00029b28)(*(undefined4 *)(this + 0x5c));
  return;
}
