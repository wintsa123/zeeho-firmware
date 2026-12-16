// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a8dc 尾跳到 BlueToothModuleImpl::BTIMPL_DisallowHfpDsp()，本件目标 0x36b80。伪代码可能省略透传参数。
// 名称：btDisallowHfpDsp
// 地址：0x2b79a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisallowHfpDsp() */

void __thiscall BlueToothModule::btDisallowHfpDsp(BlueToothModule *this)

{
  (*(code *)&LAB_0002a8e0)(*(undefined4 *)(this + 0x5c));
  return;
}
