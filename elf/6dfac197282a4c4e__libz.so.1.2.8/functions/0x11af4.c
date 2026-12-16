// 功能：ELF 退出清理，0x2d114 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11854 调用 __cxa_finalize，再调用 0x11a94 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11af4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002d114 == '\0') {
    __cxa_finalize(DAT_0002d0d4);
    FUN_00011a94();
    DAT_0002d114 = '\x01';
  }
  return;
}
