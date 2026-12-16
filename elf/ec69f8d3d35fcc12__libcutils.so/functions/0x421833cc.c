// 功能：通过过程链接表转发对 sync 的调用。
// 名称：sync
// 地址：0x421833cc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
  sync();
  return;
}
