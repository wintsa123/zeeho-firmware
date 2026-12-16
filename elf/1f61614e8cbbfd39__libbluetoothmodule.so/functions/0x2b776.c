// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a084 尾跳到 BlueToothModuleImpl::BTIMPL_SetServiceDisable()，本件目标 0x3c9e8。伪代码可能省略透传参数。
// 名称：btSetServiceDisable
// 地址：0x2b776
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetServiceDisable() */

void __thiscall BlueToothModule::btSetServiceDisable(BlueToothModule *this)

{
  (*(code *)&LAB_0002a088)(*(undefined4 *)(this + 0x5c));
  return;
}
