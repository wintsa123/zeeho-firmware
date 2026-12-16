// 功能：通过过程链接表转发对 OTAModule::signal_transferDataProgress 的调用。
// 名称：signal_transferDataProgress
// 地址：0x16b80
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void __thiscall OTAModule::signal_transferDataProgress(OTAModule *this,int param_1)

{
  signal_transferDataProgress(this,param_1);
  return;
}
