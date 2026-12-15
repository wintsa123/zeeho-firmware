// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000ab40c
// 地址：0xab40c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ab40c(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  param_2[1] = 0;
  *param_2 = iVar1 + *param_2;
  return;
}
