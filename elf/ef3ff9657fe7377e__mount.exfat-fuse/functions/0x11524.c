// 功能：ELF 退出清理，0x271b4 标记非零时直接返回，否则调用 0x114d4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11524
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000271b4 == '\0') {
    FUN_000114d4();
    DAT_000271b4 = '\x01';
  }
  return;
}
