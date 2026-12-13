// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：IDirectFB_SetAppFocus
// 地址：0x36c54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFB_SetAppFocus(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  *(bool *)(*param_1 + 0x50) = param_2 != 0;
  return 0;
}
