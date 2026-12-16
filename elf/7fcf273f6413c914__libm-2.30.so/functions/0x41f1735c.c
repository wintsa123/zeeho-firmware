// 功能：ELF 退出清理，0x41f760a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41f17258 调用 __cxa_finalize，再调用 0x41f172fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x41f1735c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41f760a0 == '\0') {
    __cxa_finalize(DAT_41f76098);
    FUN_41f172fc();
    DAT_41f760a0 = '\x01';
  }
  return;
}
