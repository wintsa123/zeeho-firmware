// 功能：通过过程链接表转发对 BlueToothModule::btPhoneGetIncomingCallNum 的调用。
// 名称：btPhoneGetIncomingCallNum
// 地址：0x2aefc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btPhoneGetIncomingCallNum(_BTAddr *param_1,char *param_2)

{
  btPhoneGetIncomingCallNum(param_1,param_2);
  return;
}
