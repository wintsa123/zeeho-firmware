// 功能：ELF 退出清理，0x25184 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10eb0 调用 __cxa_finalize，再调用 0x10f8c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10fec
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025184 == '\0') {
    __cxa_finalize(DAT_00025068);
    FUN_00010f8c();
    DAT_00025184 = '\x01';
  }
  return;
}
