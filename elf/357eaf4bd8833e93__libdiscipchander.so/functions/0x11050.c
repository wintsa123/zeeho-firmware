// 功能：ELF 退出清理，0x22090 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10fa8 调用 __cxa_finalize，再调用 0x10ff0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11050
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022090 == '\0') {
    __cxa_finalize(DAT_0002208c);
    FUN_00010ff0();
    DAT_00022090 = '\x01';
  }
  return;
}
