// 功能：ELF 退出清理，0x22074 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107e0 调用 __cxa_finalize，再调用 0x10810 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10870
// 组件：libnetwork_utils.so.1.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022074 == '\0') {
    __cxa_finalize(DAT_00022070);
    FUN_00010810();
    DAT_00022074 = '\x01';
  }
  return;
}
