// 功能：通过过程链接表转发对 OTAModule::slots_downloadProgress 的调用。
// 名称：slots_downloadProgress
// 地址：0x16904
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void __thiscall OTAModule::slots_downloadProgress(OTAModule *this,int param_1)

{
  slots_downloadProgress(this,param_1);
  return;
}
