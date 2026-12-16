// 功能：ELF 退出清理，0x27c620 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16e53c 调用 __cxa_finalize，再调用 0x16effc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16f05c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0027c620 == '\0') {
    __cxa_finalize(DAT_0027c080);
    FUN_0016effc();
    DAT_0027c620 = '\x01';
  }
  return;
}
