// 功能：通过过程链接表转发对 OTAModule::doUpgrade 的调用。
// 名称：doUpgrade
// 地址：0xa33e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OTAModule::doUpgrade(void)

{
  doUpgrade();
  return;
}
