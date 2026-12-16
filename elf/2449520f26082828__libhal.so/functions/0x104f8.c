// 功能：ELF 退出清理，0x21040 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1041c 调用 __cxa_finalize，再调用 0x10498 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x104f8
// 组件：libhal.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021040 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_00010498();
    DAT_00021040 = '\x01';
  }
  return;
}
