// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c8956，返回处理结果。
// 名称：FUN_001c65d8
// 地址：0x1c65d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c65d8(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_001c8956();
  return (param_2[2] - *param_2 >> 3) * -0x33333333 +
         ((param_1[3] - param_2[3] >> 2) + -1) * iVar1 + (*param_1 - param_1[1] >> 3) * -0x33333333;
}
