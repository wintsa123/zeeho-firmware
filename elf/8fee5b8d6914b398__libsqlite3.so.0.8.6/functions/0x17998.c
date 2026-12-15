// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d594，操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017998
// 地址：0x17998
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00017998(undefined4 *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  int extraout_r1;
  uint uVar4;
  byte *pbVar5;
  int iVar6;

  iVar6 = param_1[3];
  if (iVar6 == 0) {
    piVar2 = (int *)param_1[2];
    iVar1 = param_1[1];
    iVar6 = 0;
  }
  else {
    if (*param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      uVar4 = (uint)*param_2;
      pbVar3 = param_2;
      do {
        pbVar3 = pbVar3 + 1;
        iVar1 = (iVar1 + (uint)(byte)(&DAT_000842d0)[uVar4]) * -0x61c8864f;
        uVar4 = (uint)*pbVar3;
      } while (*pbVar3 != 0);
    }
    FUN_0007d594(iVar1,*param_1);
    iVar1 = *(int *)(iVar6 + extraout_r1 * 8);
    piVar2 = *(int **)(iVar6 + extraout_r1 * 8 + 4);
    iVar6 = extraout_r1;
  }
  *param_3 = iVar6;
  if (iVar1 != 0) {
    do {
      pbVar3 = (byte *)piVar2[3];
      uVar4 = (uint)*pbVar3;
      if ((&DAT_000842d0)[uVar4] == (&DAT_000842d0)[*param_2]) {
        pbVar5 = param_2;
        do {
          if (uVar4 == 0) {
            return (int)piVar2;
          }
          pbVar3 = pbVar3 + 1;
          uVar4 = (uint)*pbVar3;
          pbVar5 = pbVar5 + 1;
        } while ((&DAT_000842d0)[uVar4] == (&DAT_000842d0)[*pbVar5]);
      }
      iVar1 = iVar1 + -1;
      piVar2 = (int *)*piVar2;
    } while (iVar1 != 0);
  }
  return 0;
}
