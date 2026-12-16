// 功能：ELF 退出清理，0x19ed4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10e34 调用 __cxa_finalize，再调用 0x10e70 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10f20
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_00019dd0);
    FUN_00010e70();
    __bss_start__ = 1;
    return;
  }
  return;
}
