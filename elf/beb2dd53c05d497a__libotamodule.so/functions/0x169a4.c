// 功能：通过过程链接表转发对 OTAModule::downloadProgress 的调用。
// 名称：downloadProgress
// 地址：0x169a4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void __thiscall OTAModule::downloadProgress(OTAModule *this,int param_1)

{
  downloadProgress(this,param_1);
  return;
}
