// 功能：通过过程链接表转发对 EasyConnectModule::ecSendWifiStateSigal 的调用。
// 名称：ecSendWifiStateSigal
// 地址：0x23d90
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
EasyConnectModule::ecSendWifiStateSigal(EasyConnectModule *this,int param_1,int param_2)

{
  ecSendWifiStateSigal(this,param_1,param_2);
  return;
}
