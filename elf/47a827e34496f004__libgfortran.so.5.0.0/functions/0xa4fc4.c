// 功能：实现 __ieee_arithmetic_MOD_ieee_get_rounding_mode：查询、读取或获取所需数据；调用 FUN_00024108，读写参数对象字段。
// 名称：__ieee_arithmetic_MOD_ieee_get_rounding_mode
// 地址：0xa4fc4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void __ieee_arithmetic_MOD_ieee_get_rounding_mode(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00024108();
  *param_1 = uVar1;
  return;
}
