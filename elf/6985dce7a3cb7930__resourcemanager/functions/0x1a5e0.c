// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0001a4fa，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a5e0
// 地址：0x1a5e0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a5c4) */
/* WARNING: Removing unreachable block (ram,0x0001a5b2) */
/* WARNING: Removing unreachable block (ram,0x0001a5aa) */
/* WARNING: Removing unreachable block (ram,0x0001a5bc) */
/* WARNING: Removing unreachable block (ram,0x0001a5cc) */

int * FUN_0001a5e0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[5];
  param_1[9] = param_2[6];
  iVar1 = param_2[3];
  param_1[9] = iVar1;
  *(int *)((int)(param_1 + 9) + *(int *)(iVar1 + -0xc)) = param_2[4];
  FUN_0001a4fa(param_1,param_2 + 1,param_2,0x40000,param_4);
  return param_1;
}
