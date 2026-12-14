// 功能：ELF 退出清理，0x421122d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x420f45ac 调用 __cxa_finalize，再调用 0x420f49b4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x420f4a14
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_421122d4 == '\0') {
    __cxa_finalize(DAT_421122b0);
    FUN_420f49b4();
    DAT_421122d4 = '\x01';
  }
  return;
}
