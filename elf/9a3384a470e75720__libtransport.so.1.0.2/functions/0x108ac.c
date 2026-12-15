// 功能：ELF 退出清理，0x2207c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10710 调用 __cxa_finalize，再调用 0x1084c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x108ac
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    __cxa_finalize(DAT_00022078);
    FUN_0001084c();
    DAT_0002207c = '\x01';
  }
  return;
}
