// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022eb2，操作全局量 PTR_FUN_00024518_1_00037d98、PTR_LAB_00024538_1_00037e24，读写参数对象字段，返回处理结果。
// 名称：FUN_00024518
// 地址：0x24518
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024518(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00024518_1_00037d98;
  param_1[1] = &PTR_LAB_00024538_1_00037e24;
  FUN_00022eb2();
  return param_1;
}
