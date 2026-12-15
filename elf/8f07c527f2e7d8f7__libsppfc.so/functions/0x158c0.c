// 功能：ELF 退出清理，0x29174 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15824 调用 __cxa_finalize，再调用 0x15860 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x158c0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029174 == '\0') {
    __cxa_finalize(DAT_00029170);
    FUN_00015860();
    DAT_00029174 = '\x01';
  }
  return;
}
