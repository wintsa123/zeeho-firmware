// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29b80 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_getProgressingCallNum(void*, char*)，本件目标 0x3d86c。伪代码可能省略透传参数。
// 名称：btPhoneGetProgressingCallNum
// 地址：0x2b804
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetProgressingCallNum(_BTAddr*, char*) */

void BlueToothModule::btPhoneGetProgressingCallNum(_BTAddr *param_1,char *param_2)

{
  (*(code *)&LAB_00029b84)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
