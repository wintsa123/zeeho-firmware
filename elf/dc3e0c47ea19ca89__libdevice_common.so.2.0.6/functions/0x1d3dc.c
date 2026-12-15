// 功能：ELF 退出清理，0x342c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1d2b4 调用 __cxa_finalize，再调用 0x1d37c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1d3dc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000342c8 == '\0') {
    __cxa_finalize(DAT_000342c4);
    FUN_0001d37c();
    DAT_000342c8 = '\x01';
  }
  return;
}
