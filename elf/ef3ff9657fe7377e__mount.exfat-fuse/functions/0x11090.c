// 功能：通过过程链接表转发对 tzset 的调用。
// 名称：tzset
// 地址：0x11090
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tzset(void)

{
  tzset();
  return;
}
