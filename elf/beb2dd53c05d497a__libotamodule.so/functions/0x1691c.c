// 功能：通过过程链接表转发对 OTAControl::getThreadRun 的调用。
// 名称：getThreadRun
// 地址：0x1691c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OTAControl::getThreadRun(void)

{
  getThreadRun();
  return;
}
