// 功能：功能未能确认；可见调用方 QFontEngineFT::loadTransformedGlyphSet。
// 名称：FUN_000211ea
// 地址：0x211ea
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000211ea(int *param_1,int param_2)

{
  FUN_00021186();
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
