// 功能：ELF 退出清理，0xc0ba8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x33a94 调用 __cxa_finalize，再调用 0x33ca4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x33d04
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000c0ba8 == '\0') {
    __cxa_finalize(DAT_000bf528);
    FUN_00033ca4();
    DAT_000c0ba8 = '\x01';
  }
  return;
}
