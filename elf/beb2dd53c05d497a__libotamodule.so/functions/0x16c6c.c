// 功能：通过过程链接表转发对 OTAModule::signal_appPhoneDownloadProgress 的调用。
// 名称：signal_appPhoneDownloadProgress
// 地址：0x16c6c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void __thiscall OTAModule::signal_appPhoneDownloadProgress(OTAModule *this,int param_1)

{
  signal_appPhoneDownloadProgress(this,param_1);
  return;
}
