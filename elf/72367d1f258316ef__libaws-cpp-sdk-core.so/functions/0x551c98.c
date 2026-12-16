// 功能：销毁端点规则集对象：释放参数表、规则列表与分配器内存；入参 param_1，返回无返回值。
// 名称：FUN_00551c98
// 地址：0x551c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00551c98(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_json_value_destroy(param_1[4]);
    aws_hash_table_clean_up(param_1 + 0xe);
    aws_array_list_deep_clean_up(param_1 + 5,0x54fb4d);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
