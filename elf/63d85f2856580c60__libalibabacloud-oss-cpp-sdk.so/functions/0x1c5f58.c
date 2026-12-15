// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c818c，返回处理结果。
// 名称：FUN_001c5f58
// 地址：0x1c5f58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c5f58(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_001c818c();
  return (param_2[2] - *param_2 >> 3) * -0x33333333 +
         ((param_1[3] - param_2[3] >> 2) + -1) * iVar1 + (*param_1 - param_1[1] >> 3) * -0x33333333;
}
