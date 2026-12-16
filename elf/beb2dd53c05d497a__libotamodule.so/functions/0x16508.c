// 功能：通过过程链接表转发对 OTAControl::startOTA 的调用。
// 名称：startOTA
// 地址：0x16508
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OTAControl::startOTA(void)

{
  startOTA();
  return;
}
