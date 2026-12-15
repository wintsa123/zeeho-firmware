// 功能：ELF 退出清理，0x364bc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1824c 调用 __cxa_finalize，再调用 0x182c4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x18324
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000364bc == '\0') {
    __cxa_finalize(DAT_000364b8);
    FUN_000182c4();
    DAT_000364bc = '\x01';
  }
  return;
}
