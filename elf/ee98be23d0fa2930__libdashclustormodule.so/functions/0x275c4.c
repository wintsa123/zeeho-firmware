// 功能：通过过程链接表转发对 BlueToothModule::btStartDiscovery 的调用。
// 名称：btStartDiscovery
// 地址：0x275c4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btStartDiscovery(void)

{
  btStartDiscovery();
  return;
}
