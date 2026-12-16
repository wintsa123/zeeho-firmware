// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000170b4，读写参数对象字段，返回处理结果。
// 名称：FUN_000179da
// 地址：0x179da
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000179da(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  FUN_000170b4(param_1 + 1);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_1 + 8;
  param_1[0xb] = param_1 + 8;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}
