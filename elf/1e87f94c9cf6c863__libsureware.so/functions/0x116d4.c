// 功能：ELF 退出清理，0x1d3c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x115e8 调用 __cxa_finalize，再调用 0x11624 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x116d4
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001d240);
    FUN_00011624();
    __bss_start__ = 1;
    return;
  }
  return;
}
