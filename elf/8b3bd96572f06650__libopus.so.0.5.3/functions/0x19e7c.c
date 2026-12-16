// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x80000000、0xffffffff。
// 名称：FUN_00019e7c
// 地址：0x19e7c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00019e7c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[7] = 0x80000000;
  param_1[5] = 0x21;
  param_1[10] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  return;
}
