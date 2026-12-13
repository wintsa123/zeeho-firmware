// 功能：功能未能确认；函数体调用了 FUN_00017a34。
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
