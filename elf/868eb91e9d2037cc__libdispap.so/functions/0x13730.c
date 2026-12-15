// 功能：ELF 退出清理，0x27098 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x136a0 调用 __cxa_finalize，再调用 0x136d0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x13730
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027098 == '\0') {
    __cxa_finalize(DAT_00027094);
    FUN_000136d0();
    DAT_00027098 = '\x01';
  }
  return;
}
