// 功能：ELF 退出清理，0x4f5b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x153d0 调用 __cxa_finalize，再调用 0x15ebc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x15f1c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0004f5b0 == '\0') {
    __cxa_finalize(DAT_0004f400);
    FUN_00015ebc();
    DAT_0004f5b0 = '\x01';
  }
  return;
}
