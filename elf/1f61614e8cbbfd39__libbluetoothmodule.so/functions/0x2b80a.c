// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a564 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_getHoldCallCallNum(void*, char*)，本件目标 0x3da08。伪代码可能省略透传参数。
// 名称：btPhoneGetHoldCallNum
// 地址：0x2b80a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetHoldCallNum(_BTAddr*, char*) */

void BlueToothModule::btPhoneGetHoldCallNum(_BTAddr *param_1,char *param_2)

{
  (*(code *)&LAB_0002a568)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
