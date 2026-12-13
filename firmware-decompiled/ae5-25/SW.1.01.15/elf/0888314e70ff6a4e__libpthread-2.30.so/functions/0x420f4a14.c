// 功能：功能未能确认；函数体调用了 FUN_420f49b4。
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
