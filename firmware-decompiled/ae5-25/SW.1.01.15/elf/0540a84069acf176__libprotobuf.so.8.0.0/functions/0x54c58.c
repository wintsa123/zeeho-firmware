// 功能：功能未能确认；函数体调用了 FUN_00054bf8。
// 名称：_FINI_0
// 地址：0x54c58
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000c1314 == '\0') {
    __cxa_finalize(DAT_000c12c8);
    FUN_00054bf8();
    DAT_000c1314 = '\x01';
  }
  return;
}
