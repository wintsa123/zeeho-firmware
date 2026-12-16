// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208c8，操作全局量 PTR_FUN_0002092c_1_00037598、PTR_LAB_00020958_1_00037660，读写参数对象字段，返回处理结果。
// 名称：FUN_0002092c
// 地址：0x2092c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002092c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0002092c_1_00037598;
  param_1[2] = &PTR_LAB_00020958_1_00037660;
  param_1[4] = &PTR_LAB_0002095e_1_00037684;
  param_1[5] = &PTR_LAB_00020964_1_000376d4;
  FUN_000208c8();
  return param_1;
}
