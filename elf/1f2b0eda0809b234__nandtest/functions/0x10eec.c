// 功能：ELF 退出清理，0x2208c 标记非零时直接返回，否则调用 0x10e9c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10eec
// 组件：nandtest
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002208c == '\0') {
    FUN_00010e9c();
    DAT_0002208c = '\x01';
  }
  return;
}
