// 功能：通过过程链接表转发对 service_framework::Announcer::self 的调用。
// 名称：self
// 地址：0x122e0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_framework::Announcer::self(void)

{
  self();
  return;
}
