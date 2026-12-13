// 功能：功能未能确认；函数体调用了 FUN_00019334。
// 名称：_FINI_0
// 地址：0x19394
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00058804 == '\0') {
    __cxa_finalize(DAT_000586d4);
    FUN_00019334();
    DAT_00058804 = '\x01';
  }
  return;
}
