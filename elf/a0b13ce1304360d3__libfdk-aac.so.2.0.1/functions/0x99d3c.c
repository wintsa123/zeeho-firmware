// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00099d3c
// 地址：0x99d3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00099d3c(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  param_1[4] = param_2;
  param_1[5] = param_3;
  *param_1 = param_4;
  param_1[6] = param_3 << 3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  for (; param_3 != 0; param_3 = param_3 >> 1) {
  }
  return;
}
