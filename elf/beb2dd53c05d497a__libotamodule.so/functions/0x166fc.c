// 功能：通过过程链接表转发对 OTAModule::sendDownloadProgress 的调用。
// 名称：sendDownloadProgress
// 地址：0x166fc
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void __thiscall OTAModule::sendDownloadProgress(OTAModule *this,int param_1)

{
  sendDownloadProgress(this,param_1);
  return;
}
