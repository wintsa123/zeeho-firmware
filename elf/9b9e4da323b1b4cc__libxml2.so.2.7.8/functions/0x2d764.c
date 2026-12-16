// 功能：ELF 退出清理，0xd6de0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2d6ac 调用 __cxa_finalize，再调用 0x2d704 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x2d764
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000d6de0 == '\0') {
    __cxa_finalize(DAT_000d6350);
    FUN_0002d704();
    DAT_000d6de0 = '\x01';
  }
  return;
}
