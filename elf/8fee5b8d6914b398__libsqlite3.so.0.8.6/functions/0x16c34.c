// 功能：ELF 退出清理，0x9a0f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16380 调用 __cxa_finalize，再调用 0x16bd4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16c34
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0009a0f0 == '\0') {
    __cxa_finalize(DAT_000992f0);
    FUN_00016bd4();
    DAT_0009a0f0 = '\x01';
  }
  return;
}
