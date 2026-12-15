// 功能：ELF 退出清理，0x2a254 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13e18 调用 __cxa_finalize，再调用 0x13e60 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x13ec0
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a254 == '\0') {
    __cxa_finalize(DAT_0002a250);
    FUN_00013e60();
    DAT_0002a254 = '\x01';
  }
  return;
}
