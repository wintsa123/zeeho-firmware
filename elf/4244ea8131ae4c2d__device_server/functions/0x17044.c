// 功能：通过过程链接表转发对 splus_pps::Publisher::self 的调用。
// 名称：self
// 地址：0x17044
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void splus_pps::Publisher::self(void)

{
  self();
  return;
}
