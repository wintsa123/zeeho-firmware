// 功能：功能未能确认；函数体调用了 FUN_000106f4。
// 名称：_FINI_0
// 地址：0x10754
// 组件：linear.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022064 == '\0') {
    __cxa_finalize(DAT_0002205c);
    FUN_000106f4();
    DAT_00022064 = '\x01';
  }
  return;
}
