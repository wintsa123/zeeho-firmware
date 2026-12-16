// 功能：通过过程链接表转发对 BleControl::getInstance 的调用。
// 名称：getInstance
// 地址：0x25f18
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall BleControl::getInstance(BleControl *this)

{
  getInstance(this);
  return;
}
