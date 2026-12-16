// 功能：ELF 退出清理，0x5ca7c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2a33c 调用 __cxa_finalize，再调用 0x52504 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x52564
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_005ca7c0 == '\0') {
    __cxa_finalize(DAT_005bf700);
    FUN_00052504();
    DAT_005ca7c0 = '\x01';
  }
  return;
}
