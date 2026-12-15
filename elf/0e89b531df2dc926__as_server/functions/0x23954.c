// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_LAB_000239c8_1_000573c4、PTR_LAB_000237cc_1_000574c0，读写参数对象字段。
// 名称：FUN_00023954
// 地址：0x23954
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00023954(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_LAB_000239c8_1_000573c4;
  param_1[1] = &PTR_LAB_000237cc_1_000574c0;
  return;
}
