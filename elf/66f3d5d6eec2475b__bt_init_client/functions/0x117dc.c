// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011774，操作全局量 PTR_FUN_000117dc_1_0001232c，读写参数对象字段，返回处理结果。
// 名称：FUN_000117dc
// 地址：0x117dc
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

undefined4 * FUN_000117dc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000117dc_1_0001232c;
  FUN_00011774(param_1);
  return param_1;
}
