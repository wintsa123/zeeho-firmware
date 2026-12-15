// 功能：通过过程链接表转发对 libresourcemanager_client.so::resourcemanager::ResourceManager::self 的调用。
// 名称：self
// 地址：0x11018
// 组件：uirender
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void resourcemanager::ResourceManager::self(void)

{
  self();
  return;
}
