// 功能：通过过程链接表转发对 SystemTime::getMs 的调用。
// 名称：getMs
// 地址：0x1070c
// 组件：ps_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SystemTime::getMs(void)

{
  getMs();
  return;
}
