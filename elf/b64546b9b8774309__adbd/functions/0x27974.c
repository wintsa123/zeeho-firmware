// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027974
// 地址：0x27974
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00027974(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1[2] != 0) {
    FUN_0002a054(param_1[2]);
  }
  param_1[2] = param_2;
  *param_1 = param_3;
  return;
}
