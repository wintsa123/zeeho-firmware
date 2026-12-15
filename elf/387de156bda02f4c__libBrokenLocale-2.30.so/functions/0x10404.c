// 功能：ELF 退出清理，0x2102c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1035c 调用 __cxa_finalize，再调用 0x103a4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10404
// 组件：libBrokenLocale-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    __cxa_finalize(DAT_00021028);
    FUN_000103a4();
    DAT_0002102c = '\x01';
  }
  return;
}
