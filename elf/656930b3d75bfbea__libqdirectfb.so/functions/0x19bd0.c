// 功能：ELF 退出清理，0x344f8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x19ad0 调用 __cxa_finalize，再调用 0x19b70 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x19bd0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000344f8 == '\0') {
    __cxa_finalize(DAT_000344f0);
    FUN_00019b70();
    DAT_000344f8 = '\x01';
  }
  return;
}
