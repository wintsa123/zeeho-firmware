// 功能：通过过程链接表转发对 network_pps::NetEventPublisher::self 的调用。
// 名称：self
// 地址：0x16b08
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void network_pps::NetEventPublisher::self(void)

{
  self();
  return;
}
