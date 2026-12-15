// 功能：ELF 退出清理，0x21058 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1076c 调用 __cxa_finalize，再调用 0x1079c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x107fc
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021058 == '\0') {
    __cxa_finalize(DAT_00021050);
    FUN_0001079c();
    DAT_00021058 = '\x01';
  }
  return;
}
