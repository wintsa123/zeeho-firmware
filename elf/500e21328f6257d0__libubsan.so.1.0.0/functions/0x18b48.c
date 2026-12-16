// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f30、FUN_00018910，使用字符串 "<unknown>"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018b48
// 地址：0x18b48
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018b48(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar1 = FUN_00022f30(param_2 + -8,8);
  if ((iVar1 == 0) || (iVar1 = *(int *)(param_2 + -4), iVar1 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar4 = *(int *)(param_2 + -8);
  if (0x200000 < iVar4 + 0x100000U) {
    param_1[1] = iVar4;
    *param_1 = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar2 = FUN_00018910(iVar1,-iVar4);
  if (iVar2 == 0) {
    pcVar3 = "<unknown>";
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  *param_1 = *(undefined4 *)(iVar1 + 4);
  param_1[1] = -iVar4;
  param_1[2] = pcVar3;
  return param_1;
}
