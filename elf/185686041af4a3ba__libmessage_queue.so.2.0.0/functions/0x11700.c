// 功能：ELF 退出清理，0x23090 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11670 调用 __cxa_finalize，再调用 0x116a0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11700
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023090 == '\0') {
    __cxa_finalize(DAT_0002308c);
    FUN_000116a0();
    DAT_00023090 = '\x01';
  }
  return;
}
