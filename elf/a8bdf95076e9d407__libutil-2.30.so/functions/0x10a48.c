// 功能：ELF 退出清理，0x220a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10844 调用 __cxa_finalize，再调用 0x109e8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10a48
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    __cxa_finalize(DAT_000220a4);
    FUN_000109e8();
    DAT_000220a8 = '\x01';
  }
  return;
}
