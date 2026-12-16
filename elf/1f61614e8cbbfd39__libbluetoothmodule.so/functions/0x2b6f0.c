// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x295fc 尾跳到 BlueToothModuleImpl::BTIMPL_IsBtServiceEable()，本件目标 0x3af74。伪代码可能省略透传参数。
// 名称：IsBtServiceEable
// 地址：0x2b6f0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::IsBtServiceEable() */

void __thiscall BlueToothModule::IsBtServiceEable(BlueToothModule *this)

{
  (*(code *)&LAB_00029600)(*(undefined4 *)(this + 0x5c));
  return;
}
