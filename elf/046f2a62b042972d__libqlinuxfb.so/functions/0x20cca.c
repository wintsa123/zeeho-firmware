// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ac94，读写参数对象字段，返回处理结果。
// 名称：FUN_00020cca
// 地址：0x20cca
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020cca(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_0001ac94();
  param_1[1] = param_2[1];
  FUN_0001ac94();
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return param_1;
}
