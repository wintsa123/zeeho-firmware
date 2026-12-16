// 功能：ELF 退出清理，0x230a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114ec 调用 __cxa_finalize，再调用 0x115e0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11640
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230a0 == '\0') {
    __cxa_finalize(DAT_0002309c);
    FUN_000115e0();
    DAT_000230a0 = '\x01';
  }
  return;
}
