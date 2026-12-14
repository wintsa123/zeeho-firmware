// 功能：ELF 退出清理，0x421720dc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42151a98 调用 __cxa_finalize，再调用 0x42151cdc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x42151d3c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_421720dc == '\0') {
    __cxa_finalize(DAT_421720d8);
    FUN_42151cdc();
    DAT_421720dc = '\x01';
  }
  return;
}
