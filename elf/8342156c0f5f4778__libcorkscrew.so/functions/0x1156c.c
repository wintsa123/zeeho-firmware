// 功能：ELF 退出清理，0x23120 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1120c 调用 __cxa_finalize，再调用 0x1150c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1156c
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023120 == '\0') {
    __cxa_finalize(DAT_0002311c);
    FUN_0001150c();
    DAT_00023120 = '\x01';
  }
  return;
}
