// 功能：ELF 退出清理，0x25080 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11574 调用 __cxa_finalize，再调用 0x116a8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11708
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025080 == '\0') {
    __cxa_finalize(DAT_0002507c);
    FUN_000116a8();
    DAT_00025080 = '\x01';
  }
  return;
}
