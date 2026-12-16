// 功能：ELF 退出清理，0x240fc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11094 调用 __cxa_finalize，再调用 0x1111c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1117c
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240fc == '\0') {
    __cxa_finalize(DAT_000240f8);
    FUN_0001111c();
    DAT_000240fc = '\x01';
  }
  return;
}
