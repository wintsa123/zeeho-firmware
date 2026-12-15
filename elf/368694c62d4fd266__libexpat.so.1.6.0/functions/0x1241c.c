// 功能：ELF 退出清理，0x370a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12294 调用 __cxa_finalize，再调用 0x123bc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1241c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000370a0 == '\0') {
    __cxa_finalize(DAT_0003709c);
    FUN_000123bc();
    DAT_000370a0 = '\x01';
  }
  return;
}
