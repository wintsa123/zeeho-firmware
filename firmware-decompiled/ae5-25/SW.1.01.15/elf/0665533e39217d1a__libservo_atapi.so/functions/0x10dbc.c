// 功能：ELF 退出清理，0x22080 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10d20 调用 __cxa_finalize，再调用 0x10d5c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10dbc
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    __cxa_finalize(DAT_00022078);
    FUN_00010d5c();
    DAT_00022080 = '\x01';
  }
  return;
}
