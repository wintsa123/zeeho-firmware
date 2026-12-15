// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009e2dc_1、LAB_0009e724_1，读写参数对象字段，使用常量 0x9e9c1、0x9ebf9。
// 名称：FUN_0002fef4
// 地址：0x2fef4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0002fef4(undefined4 *param_1)

{
  *param_1 = 0x9e9c1;
  param_1[1] = 0x9ebf9;
  param_1[2] = &LAB_0009e2dc_1;
  param_1[3] = &LAB_0009e724_1;
  return;
}
