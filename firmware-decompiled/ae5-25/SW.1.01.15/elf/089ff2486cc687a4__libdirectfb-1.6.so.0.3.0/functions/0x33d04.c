// 功能：功能未能确认；函数体调用了 FUN_00033ca4。
// 名称：_FINI_0
// 地址：0x33d04
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000c0ba8 == '\0') {
    __cxa_finalize(DAT_000bf528);
    FUN_00033ca4();
    DAT_000c0ba8 = '\x01';
  }
  return;
}
