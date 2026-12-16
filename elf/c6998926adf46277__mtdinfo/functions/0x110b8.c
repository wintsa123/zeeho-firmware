// 功能：ELF 退出清理，0x280cc 标记非零时直接返回，否则调用 0x11068 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x110b8
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000280cc == '\0') {
    FUN_00011068();
    DAT_000280cc = '\x01';
  }
  return;
}
