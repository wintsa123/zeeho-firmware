// 功能：ELF 退出清理，0x5f31c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2cb3c 调用 __cxa_finalize，再调用 0x2cbf8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x2cc58
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005f31c == '\0') {
    __cxa_finalize(DAT_0005f318);
    FUN_0002cbf8();
    DAT_0005f31c = '\x01';
  }
  return;
}
