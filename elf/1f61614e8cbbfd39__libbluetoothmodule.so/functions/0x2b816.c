// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ac88 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_PressDtmf(void*, char)，本件目标 0x3dccc。伪代码可能省略透传参数。
// 名称：btPhonePressDtmf
// 地址：0x2b816
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonePressDtmf(_BTAddr*, char) */

void BlueToothModule::btPhonePressDtmf(_BTAddr *param_1,char param_2)

{
  (*(code *)&LAB_0002ac8c)(*(undefined4 *)(param_1 + 0x5c),(int)param_2);
  return;
}
