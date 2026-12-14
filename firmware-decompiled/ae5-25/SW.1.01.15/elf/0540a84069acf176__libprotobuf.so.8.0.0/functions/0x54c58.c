// 功能：ELF 退出清理，0xc1314 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x54650 调用 __cxa_finalize，再调用 0x54bf8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x54c58
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000c1314 == '\0') {
    __cxa_finalize(DAT_000c12c8);
    FUN_00054bf8();
    DAT_000c1314 = '\x01';
  }
  return;
}
