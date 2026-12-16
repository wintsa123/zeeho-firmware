// 功能：ELF 退出清理，0x270c4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x108b0 调用 __cxa_finalize，再调用 0x10a30 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10a90
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270c4 == '\0') {
    __cxa_finalize(DAT_000270b4);
    FUN_00010a30();
    DAT_000270c4 = '\x01';
  }
  return;
}
