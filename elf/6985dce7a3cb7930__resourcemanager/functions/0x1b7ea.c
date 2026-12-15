// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001aaac，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b7ea
// 地址：0x1b7ea
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b7ea(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_0001aaac(param_1 + 1,param_2 + 1);
  return param_1;
}
