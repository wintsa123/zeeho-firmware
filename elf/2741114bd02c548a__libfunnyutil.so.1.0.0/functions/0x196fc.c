// 功能：ELF 退出清理，0x35550 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x195a0 调用 __cxa_finalize，再调用 0x1969c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x196fc
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00035550 == '\0') {
    __cxa_finalize(DAT_00035538);
    FUN_0001969c();
    DAT_00035550 = '\x01';
  }
  return;
}
