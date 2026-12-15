// 功能：实现 __ieee_arithmetic_MOD_ieee_support_rounding_noarg：处理相关业务逻辑；调用 FUN_00024150，返回处理结果。
// 名称：__ieee_arithmetic_MOD_ieee_support_rounding_noarg
// 地址：0xa4f7c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool __ieee_arithmetic_MOD_ieee_support_rounding_noarg(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00024150(*param_1);
  return iVar1 != 0;
}
