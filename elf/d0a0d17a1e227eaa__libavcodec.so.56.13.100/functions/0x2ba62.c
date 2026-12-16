// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atanf，返回处理结果。
// 名称：FUN_0002ba62
// 地址：0x2ba62
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_0002ba62(float param_1)

{
  float fVar1;
  float fVar2;

  fVar1 = atanf(param_1 * 0.00076);
  fVar2 = atanf((param_1 / 7500.0) * (param_1 / 7500.0));
  return fVar2 * 3.5 + fVar1 * 13.3;
}
