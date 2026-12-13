// 功能：功能未能确认；函数体调用了 FUN_00019d80。
// 名称：_FINI_0
// 地址：0x19de0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00034578 == '\0') {
    __cxa_finalize(DAT_00034550);
    FUN_00019d80();
    DAT_00034578 = '\x01';
  }
  return;
}
