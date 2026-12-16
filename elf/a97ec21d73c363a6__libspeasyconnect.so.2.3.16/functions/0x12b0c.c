// 功能：通过过程链接表转发对 service_framework::Discoverer::self 的调用。
// 名称：self
// 地址：0x12b0c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_framework::Discoverer::self(void)

{
  self();
  return;
}
