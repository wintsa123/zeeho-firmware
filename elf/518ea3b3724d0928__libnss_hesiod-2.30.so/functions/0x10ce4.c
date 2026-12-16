// 功能：ELF 退出清理，0x23098 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10b0c 调用 __cxa_finalize，再调用 0x10c84 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10ce4
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023098 == '\0') {
    __cxa_finalize(DAT_00023094);
    FUN_00010c84();
    DAT_00023098 = '\x01';
  }
  return;
}
