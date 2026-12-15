// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0009fedd、DAT_0009fed1，读写参数对象字段，使用常量 0x9fea9、0x9fe81。
// 名称：FUN_00030044
// 地址：0x30044
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00030044(undefined4 *param_1)

{
  *param_1 = &DAT_0009fedd;
  param_1[1] = &DAT_0009fed1;
  param_1[2] = 0x9fea9;
  param_1[3] = 0x9fe81;
  return;
}
