// 功能：ELF 退出清理，0x591a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114a0 调用 __cxa_finalize，再调用 0x167d0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16830
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000591a0 == '\0') {
    __cxa_finalize(DAT_0005919c);
    FUN_000167d0();
    DAT_000591a0 = '\x01';
  }
  return;
}
