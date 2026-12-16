// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00099688_1、LAB_000996ac_1，读写参数对象字段。
// 名称：FUN_0002f03c
// 地址：0x2f03c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0002f03c(undefined4 *param_1)

{
  *param_1 = &LAB_00099688_1;
  param_1[1] = &LAB_000996ac_1;
  param_1[2] = &LAB_00099440_1;
  return;
}
