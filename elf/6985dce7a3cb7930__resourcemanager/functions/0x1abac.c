// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c，操作全局量 PTR_FUN_0001abac_1_0003fe30，读写参数对象字段，返回处理结果。
// 名称：FUN_0001abac
// 地址：0x1abac
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001abac(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001abac_1_0003fe30;
  FUN_0001ab9c(param_1 + 4);
  FUN_0001ab9c(param_1 + 2);
  return param_1;
}
