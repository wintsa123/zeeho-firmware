// 功能：ELF 退出清理，0xef4c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x98228 调用 __cxa_finalize，再调用 0x9cec4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x9cf24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000ef4c8 == '\0') {
    __cxa_finalize(DAT_000ef4a4);
    FUN_0009cec4();
    DAT_000ef4c8 = '\x01';
  }
  return;
}
