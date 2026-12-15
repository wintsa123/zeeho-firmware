// 功能：ELF 退出清理，0x2c1e8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x129b4 调用 __cxa_finalize，再调用 0x12ea0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12f00
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c1e8 == '\0') {
    __cxa_finalize(DAT_0002c1e4);
    FUN_00012ea0();
    DAT_0002c1e8 = '\x01';
  }
  return;
}
