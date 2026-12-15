// 功能：ELF 退出清理，0x220a4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109bc 调用 __cxa_finalize，再调用 0x10b44 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10ba4
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a4 == '\0') {
    __cxa_finalize(DAT_000220a0);
    FUN_00010b44();
    DAT_000220a4 = '\x01';
  }
  return;
}
