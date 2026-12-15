// 功能：ELF 退出清理，0x2a1b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15334 调用 __cxa_finalize，再调用 0x1537c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x153dc
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a1b0 == '\0') {
    __cxa_finalize(DAT_0002a1ac);
    FUN_0001537c();
    DAT_0002a1b0 = '\x01';
  }
  return;
}
