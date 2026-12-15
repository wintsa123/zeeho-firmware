// 功能：ELF 退出清理，0x24108 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10a40 调用 __cxa_finalize，再调用 0x10ab8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10b18
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024108 == '\0') {
    __cxa_finalize(DAT_000240b8);
    FUN_00010ab8();
    DAT_00024108 = '\x01';
  }
  return;
}
