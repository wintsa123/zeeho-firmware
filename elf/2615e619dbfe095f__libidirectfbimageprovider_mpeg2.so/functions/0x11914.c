// 功能：ELF 退出清理，0x28168 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11858 调用 __cxa_finalize，再调用 0x118b4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11914
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028168 == '\0') {
    __cxa_finalize(PTR_LOOP_0002814c);
    FUN_000118b4();
    DAT_00028168 = '\x01';
  }
  return;
}
