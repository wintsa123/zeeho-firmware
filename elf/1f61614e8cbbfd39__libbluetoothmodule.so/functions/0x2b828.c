// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29120 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_hangupCall(void*)，本件目标 0x3e04c。伪代码可能省略透传参数。
// 名称：btPhoneHangupCall
// 地址：0x2b828
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneHangupCall(_BTAddr*) */

void BlueToothModule::btPhoneHangupCall(_BTAddr *param_1)

{
  (*(code *)&LAB_00029124)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
