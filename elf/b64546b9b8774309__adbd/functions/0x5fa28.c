// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0005fa28
// 地址：0x5fa28
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005fa28(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = param_1[2];
  *param_1 = param_1[1];
  param_1[4] = 0;
  param_1[3] = param_1[4];
  return;
}
