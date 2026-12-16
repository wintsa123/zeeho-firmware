// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00102380_1、LAB_001023e0_1，读写参数对象字段，使用常量 0x1023a5。
// 名称：FUN_0003445c
// 地址：0x3445c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003445c(undefined4 *param_1)

{
  *param_1 = &LAB_00102380_1;
  param_1[1] = 0x1023a5;
  param_1[2] = &LAB_001023e0_1;
  param_1[3] = &LAB_00102428_1;
  param_1[4] = &DAT_001024fd;
  return;
}
