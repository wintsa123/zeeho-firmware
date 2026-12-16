// 功能：ELF 退出清理，0x29328 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14a08 调用 __cxa_finalize，再调用 0x14a88 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x14ae8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029328 == '\0') {
    __cxa_finalize(DAT_00029324);
    FUN_00014a88();
    DAT_00029328 = '\x01';
  }
  return;
}
