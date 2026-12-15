// 功能：ELF 退出清理，0x37498 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1782c 调用 __cxa_finalize，再调用 0x178ec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1794c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00037498 == '\0') {
    __cxa_finalize(DAT_0003748c);
    FUN_000178ec();
    DAT_00037498 = '\x01';
  }
  return;
}
