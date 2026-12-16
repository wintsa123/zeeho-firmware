// 功能：ELF 退出清理，0x220ac 标记非零时直接返回，否则调用 0x10f54 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10fa4
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220ac == '\0') {
    FUN_00010f54();
    DAT_000220ac = '\x01';
  }
  return;
}
