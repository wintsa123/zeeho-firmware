// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29678 尾跳到 BlueToothModuleImpl::BTIMPL_CancelDiscovery()，本件目标 0x3ad44。伪代码可能省略透传参数。
// 名称：btCancelDiscovery
// 地址：0x2b6e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btCancelDiscovery() */

void __thiscall BlueToothModule::btCancelDiscovery(BlueToothModule *this)

{
  (*(code *)&LAB_0002967c)(*(undefined4 *)(this + 0x5c));
  return;
}
