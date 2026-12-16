// 功能：ELF 退出清理，0x230e0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109c0 调用 __cxa_finalize，再调用 0x10b70 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10bd0
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230e0 == '\0') {
    __cxa_finalize(DAT_000230c4);
    FUN_00010b70();
    DAT_000230e0 = '\x01';
  }
  return;
}
