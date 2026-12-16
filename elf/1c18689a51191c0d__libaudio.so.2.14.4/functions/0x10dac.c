// 功能：ELF 退出清理，0x23074 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10d1c 调用 __cxa_finalize，再调用 0x10d4c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10dac
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023074 == '\0') {
    __cxa_finalize(DAT_00023070);
    FUN_00010d4c();
    DAT_00023074 = '\x01';
  }
  return;
}
