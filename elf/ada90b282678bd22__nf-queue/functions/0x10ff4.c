// 功能：ELF 退出清理，0x220a4 标记非零时直接返回，否则调用 0x10fa4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10ff4
// 组件：nf-queue
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a4 == '\0') {
    FUN_00010fa4();
    DAT_000220a4 = '\x01';
  }
  return;
}
