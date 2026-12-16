// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000186fa，读写参数对象字段，返回处理结果。
// 名称：FUN_00018baa
// 地址：0x18baa
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00018baa(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = param_2[1];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[1] = 0;
  FUN_000186fa(param_1 + 1,*param_3,param_3,0,param_4);
  return param_1;
}
