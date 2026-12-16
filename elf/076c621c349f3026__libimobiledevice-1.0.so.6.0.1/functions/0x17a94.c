// 功能：ELF 退出清理，0x394ac 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17974 调用 __cxa_finalize，再调用 0x17a34 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x17a94
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000394ac == '\0') {
    __cxa_finalize(DAT_000394a0);
    FUN_00017a34();
    DAT_000394ac = '\x01';
  }
  return;
}
