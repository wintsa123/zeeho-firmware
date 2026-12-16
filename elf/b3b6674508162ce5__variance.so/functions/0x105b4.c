// 功能：ELF 退出清理，0x2104c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104c4 调用 __cxa_finalize，再调用 0x10554 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x105b4
// 组件：variance.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002104c == '\0') {
    __cxa_finalize(DAT_00021044);
    FUN_00010554();
    DAT_0002104c = '\x01';
  }
  return;
}
