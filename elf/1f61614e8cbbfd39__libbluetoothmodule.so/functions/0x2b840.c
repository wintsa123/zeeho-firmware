// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ad60 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_getScoSamplingRate(void*, spbt::BTScoSampleRate*)，本件目标 0x3eed8。伪代码可能省略透传参数。
// 名称：btPhonegetScoSamplingRate
// 地址：0x2b840
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonegetScoSamplingRate(_BTAddr*, void*) */

void BlueToothModule::btPhonegetScoSamplingRate(_BTAddr *param_1,void *param_2)

{
  (*(code *)&LAB_0002ad64)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
