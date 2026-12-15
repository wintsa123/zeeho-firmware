// 功能：ELF 退出清理，0x260c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x130c0 调用 __cxa_finalize，再调用 0x130fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1315c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000260c8 == '\0') {
    __cxa_finalize(DAT_000260c4);
    FUN_000130fc();
    DAT_000260c8 = '\x01';
  }
  return;
}
