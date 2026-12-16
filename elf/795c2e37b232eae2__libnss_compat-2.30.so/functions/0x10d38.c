// 功能：ELF 退出清理，0x25190 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10b44 调用 __cxa_finalize，再调用 0x10cd8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10d38
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025190 == '\0') {
    __cxa_finalize(DAT_000250ac);
    FUN_00010cd8();
    DAT_00025190 = '\x01';
  }
  return;
}
