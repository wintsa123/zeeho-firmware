// 功能：ELF 退出清理，0x220a8 标记非零时直接返回，否则调用 0x11434 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11484
// 组件：neweggplayer
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    FUN_00011434();
    DAT_000220a8 = '\x01';
  }
  return;
}
