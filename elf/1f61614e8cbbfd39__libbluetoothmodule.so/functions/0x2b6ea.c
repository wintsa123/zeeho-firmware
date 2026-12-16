// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a448 尾跳到 BlueToothModuleImpl::BTIMPL_StartDiscovery()，本件目标 0x3ae5c。伪代码可能省略透传参数。
// 名称：btStartDiscovery
// 地址：0x2b6ea
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btStartDiscovery() */

void __thiscall BlueToothModule::btStartDiscovery(BlueToothModule *this)

{
  (*(code *)&LAB_0002a44c)(*(undefined4 *)(this + 0x5c));
  return;
}
