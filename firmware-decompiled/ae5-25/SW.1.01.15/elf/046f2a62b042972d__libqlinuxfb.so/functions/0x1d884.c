// 功能：功能未能确认；可见对 FT_Init_FreeType 的调用。
// 名称：FUN_0001d884
// 地址：0x1d884
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_0001d884(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_0001d7da();
  if (*piVar1 == 0) {
    FT_Init_FreeType();
  }
  return *piVar1;
}
