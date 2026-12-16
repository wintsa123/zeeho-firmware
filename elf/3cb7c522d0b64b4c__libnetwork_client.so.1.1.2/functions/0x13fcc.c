// 功能：通过过程链接表转发对 accessory::ServiceDiscoverer::self 的调用。
// 名称：self
// 地址：0x13fcc
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void accessory::ServiceDiscoverer::self(void)

{
  self();
  return;
}
