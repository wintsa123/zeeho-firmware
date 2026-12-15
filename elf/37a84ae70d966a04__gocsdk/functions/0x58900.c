// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00058900
// 地址：0x58900
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00058900(float *param_1)

{
  float fVar1;

  (*bitrv2_128)();
  (*cftfsub_128)(param_1);
  (*rftfsub_128)(param_1);
  fVar1 = *param_1;
  *param_1 = fVar1 + param_1[1];
  param_1[1] = fVar1 - param_1[1];
  return;
}
