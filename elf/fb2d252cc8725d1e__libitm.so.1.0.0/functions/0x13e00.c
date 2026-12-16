// 功能：ELF 退出清理，0x30140 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x139d0 调用 __cxa_finalize，再调用 0x13da0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x13e00
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00030140 == '\0') {
    __cxa_finalize(DAT_000300f0);
    FUN_00013da0();
    DAT_00030140 = '\x01';
  }
  return;
}
