// 功能：ELF 退出清理，0x2e0b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114a0 调用 __cxa_finalize，再调用 0x132f0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x13350
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002e0b0 == '\0') {
    __cxa_finalize(DAT_0002e0ac);
    FUN_000132f0();
    DAT_0002e0b0 = '\x01';
  }
  return;
}
