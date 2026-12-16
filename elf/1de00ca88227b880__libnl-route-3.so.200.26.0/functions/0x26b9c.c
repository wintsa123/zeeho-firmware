// 功能：ELF 退出清理，0x72bb4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x24e90 调用 __cxa_finalize，再调用 0x26b3c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x26b9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00072bb4 == '\0') {
    __cxa_finalize(DAT_000706e0);
    FUN_00026b3c();
    DAT_00072bb4 = '\x01';
  }
  return;
}
