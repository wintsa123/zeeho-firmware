// 功能：通过过程链接表转发对 spappframework::ModuleManager::self 的调用。
// 名称：self
// 地址：0x2ad08
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spappframework::ModuleManager::self(void)

{
  self();
  return;
}
