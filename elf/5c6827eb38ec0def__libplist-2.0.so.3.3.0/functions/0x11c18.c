// 功能：ELF 退出清理，0x2a144 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11920 调用 __cxa_finalize，再调用 0x11bb8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11c18
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a144 == '\0') {
    __cxa_finalize(DAT_0002a0f4);
    FUN_00011bb8();
    DAT_0002a144 = '\x01';
  }
  return;
}
