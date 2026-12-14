// 功能：ELF 退出清理，0x22064 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10628 调用 __cxa_finalize，再调用 0x106f4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10754
// 组件：linear.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022064 == '\0') {
    __cxa_finalize(DAT_0002205c);
    FUN_000106f4();
    DAT_00022064 = '\x01';
  }
  return;
}
