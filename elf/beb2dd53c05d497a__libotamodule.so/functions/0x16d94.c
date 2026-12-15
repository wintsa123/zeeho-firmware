// 功能：通过过程链接表转发对 OTAModule::signal_setOtaState 的调用。
// 名称：signal_setOtaState
// 地址：0x16d94
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void __thiscall OTAModule::signal_setOtaState(OTAModule *this,int param_1)

{
  signal_setOtaState(this,param_1);
  return;
}
