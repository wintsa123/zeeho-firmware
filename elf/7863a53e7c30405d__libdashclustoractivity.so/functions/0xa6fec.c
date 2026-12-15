// 功能：通过过程链接表转发对 OTAModule::startOTA 的调用。
// 名称：startOTA
// 地址：0xa6fec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OTAModule::startOTA(void)

{
  startOTA();
  return;
}
