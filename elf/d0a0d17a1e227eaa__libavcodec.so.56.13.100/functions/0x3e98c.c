// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0024e6e4_1，读写参数对象字段，使用常量 0x24e53d。
// 名称：FUN_0003e98c
// 地址：0x3e98c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003e98c(undefined4 *param_1)

{
  *param_1 = 0x24e53d;
  param_1[1] = FUN_0024e614 + 1;
  param_1[2] = &LAB_0024e6e4_1;
  param_1[3] = FUN_0024e6f8 + 1;
  return;
}
