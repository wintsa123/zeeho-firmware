// 功能：通过过程链接表转发对 BlueToothModulePlugin::getBtModule 的调用。
// 名称：getBtModule
// 地址：0x23abc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModulePlugin::getBtModule(void)

{
  getBtModule();
  return;
}
