// 功能：ELF 退出清理，0x29260 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15cec 调用 __cxa_finalize，再调用 0x15d44 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x15da4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029260 == '\0') {
    __cxa_finalize(DAT_0002925c);
    FUN_00015d44();
    DAT_00029260 = '\x01';
  }
  return;
}
