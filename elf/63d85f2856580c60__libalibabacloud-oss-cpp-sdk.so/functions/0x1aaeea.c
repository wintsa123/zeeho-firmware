// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_001aaeea
// 地址：0x1aaeea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint * FUN_001aaeea(uint *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;

  uVar1 = *param_1;
  *param_1 = uVar1 - param_3;
  param_1[1] = (param_1[1] - param_4) - (uint)(uVar1 < param_3);
  return param_1;
}
