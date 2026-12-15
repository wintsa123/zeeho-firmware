// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_000156dc_1_00027e34，读写参数对象字段。
// 名称：FUN_000158f0
// 地址：0x158f0
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void FUN_000158f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000156dc_1_00027e34;
  param_1[2] = param_1 + 1;
  param_1[3] = 0;
  param_1[1] = param_1 + 1;
  return;
}
