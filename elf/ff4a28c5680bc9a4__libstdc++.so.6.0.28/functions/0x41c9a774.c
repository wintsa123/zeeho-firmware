// 功能：ELF 退出清理，0x41d69170 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41c995e4 调用 __cxa_finalize，再调用 0x41c9a714 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x41c9a774
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41d69170 == '\0') {
    __cxa_finalize(DAT_41d69094);
    FUN_41c9a714();
    DAT_41d69170 = '\x01';
  }
  return;
}
