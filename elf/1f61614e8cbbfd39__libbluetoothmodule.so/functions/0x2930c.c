// 功能：通过过程链接表转发对 BlueToothModule::btPhonePressDtmf 的调用。
// 名称：btPhonePressDtmf
// 地址：0x2930c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btPhonePressDtmf(_BTAddr *param_1,char param_2)

{
  btPhonePressDtmf(param_1,param_2);
  return;
}
