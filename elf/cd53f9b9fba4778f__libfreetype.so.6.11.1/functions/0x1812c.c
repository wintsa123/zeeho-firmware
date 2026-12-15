// 功能：ELF 退出清理，0x7641c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17634 调用 __cxa_finalize，再调用 0x180cc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1812c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0007641c == '\0') {
    __cxa_finalize(DAT_00076418);
    FUN_000180cc();
    DAT_0007641c = '\x01';
  }
  return;
}
