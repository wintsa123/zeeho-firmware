// 功能：ELF 退出清理，0x22090 标记非零时直接返回，否则调用 0x10b94 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10be4
// 组件：dfbinspector
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022090 == '\0') {
    FUN_00010b94();
    DAT_00022090 = '\x01';
  }
  return;
}
