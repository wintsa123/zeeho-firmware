// 功能：通过过程链接表转发对 network::WifiManager::self 的调用。
// 名称：self
// 地址：0x15864
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void network::WifiManager::self(void)

{
  self();
  return;
}
