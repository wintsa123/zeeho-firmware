// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021aac、android::BBinder::BBinder，读写参数对象字段，返回处理结果。
// 名称：FUN_00021b1c
// 地址：0x21b1c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00021b1c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  FUN_00021aac(param_1,param_2 + 1);
  android::BBinder::BBinder((BBinder *)(param_1 + 1));
  iVar2 = *param_2;
  iVar1 = param_2[9];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[1] = param_2[10];
  return param_1;
}
