// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2940c 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_getProgressCallPhone()，本件目标 0x3d3e4。伪代码可能省略透传参数。
// 名称：btPhoneGetProgressCallPhone
// 地址：0x2b7f2
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetProgressCallPhone() */

void __thiscall BlueToothModule::btPhoneGetProgressCallPhone(BlueToothModule *this)

{
  (*(code *)&LAB_00029410)(*(undefined4 *)(this + 0x5c));
  return;
}
