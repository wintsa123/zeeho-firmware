// 功能：实现 __ieee_exceptions_MOD_ieee_get_halting_mode：查询、读取或获取所需数据；调用 FUN_00023ff0，读写参数对象字段。
// 名称：__ieee_exceptions_MOD_ieee_get_halting_mode
// 地址：0xa53d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void __ieee_exceptions_MOD_ieee_get_halting_mode(uint *param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = FUN_00023ff0();
  *param_2 = (uint)((uVar1 & *param_1) != 0);
  return;
}
