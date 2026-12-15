// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d79c，操作全局量 PTR_FUN_0001d840_1_00036838、PTR_LAB_0001d868_1_000368b4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d840
// 地址：0x1d840
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d840(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001d840_1_00036838;
  param_1[2] = &PTR_LAB_0001d868_1_000368b4;
  param_1[4] = &PTR_LAB_0001d86e_1_000368d8;
  FUN_0001d79c();
  return param_1;
}
