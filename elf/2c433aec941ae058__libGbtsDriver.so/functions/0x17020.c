// 功能：ELF 退出清理，0x13144c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16f40 调用 __cxa_finalize，再调用 0x16fbc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x17020
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_001311f8);
    FUN_00016fbc();
    __bss_start__ = '\x01';
  }
  return;
}
