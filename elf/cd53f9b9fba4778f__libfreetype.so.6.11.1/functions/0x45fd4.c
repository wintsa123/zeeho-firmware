// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、FUN_000457ac，操作全局量 LAB_000460f4、LAB_000460b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045fd4
// 地址：0x45fd4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00045fd4(int *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int local_2c [2];

  iVar3 = ft_mem_realloc(param_5,4,0,param_2 * 2,0,local_2c);
  param_1[3] = iVar3;
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  iVar3 = ft_mem_realloc(param_5,0x1c,0,param_2,0,local_2c);
  param_1[2] = iVar3;
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  iVar3 = ft_mem_realloc(param_5,0x10,0,param_2 * 2 + 1,0,local_2c);
  param_1[6] = iVar3;
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  puVar7 = (undefined4 *)*param_3;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[4] = param_1[3] + param_2 * 4;
  if (param_2 == 0) {
    iVar3 = *param_4;
    piVar5 = (int *)param_4[2];
    param_1[8] = (int)param_4;
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    iVar3 = param_2;
    puVar4 = (undefined4 *)param_1[2];
    do {
      iVar3 = iVar3 + -1;
      *puVar4 = *puVar7;
      puVar4[1] = puVar7[1];
      puVar4[4] = puVar7[2];
      puVar4 = puVar4 + 7;
      puVar7 = puVar7 + 3;
    } while (iVar3 != 0);
    iVar3 = *param_4;
    piVar5 = (int *)param_4[2];
    param_1[8] = (int)param_4;
    if (iVar3 == 0) goto LAB_000460f4;
  }
  do {
    iVar13 = *piVar5;
    uVar11 = 0;
    pbVar12 = (byte *)piVar5[2];
    uVar8 = 0;
    iVar9 = 0;
    if (iVar13 != 0) {
      do {
        while (uVar8 != 0) {
          uVar2 = uVar8 & uVar11;
          uVar8 = (int)uVar8 >> 1;
          if (uVar2 == 0) goto LAB_000460b8;
LAB_000460d2:
          iVar10 = iVar9 + 1;
          FUN_000457ac(param_1,iVar9);
          iVar9 = iVar10;
          if (iVar13 == iVar10) goto LAB_000460e0;
        }
        pbVar6 = pbVar12 + 1;
        bVar1 = *pbVar12;
        uVar11 = (uint)bVar1;
        uVar8 = 0x40;
        pbVar12 = pbVar6;
        if ((bVar1 & 0x80) != 0) goto LAB_000460d2;
LAB_000460b8:
        iVar9 = iVar9 + 1;
      } while (iVar13 != iVar9);
    }
LAB_000460e0:
    iVar3 = iVar3 + -1;
    piVar5 = piVar5 + 4;
  } while (iVar3 != 0);
  param_2 = *param_1;
  if (param_1[1] == param_2) {
    return local_2c[0];
  }
  if (param_2 == 0) {
    return local_2c[0];
  }
LAB_000460f4:
  iVar3 = 0;
  do {
    iVar9 = iVar3 + 1;
    FUN_000457ac(param_1,iVar3);
    iVar3 = iVar9;
  } while (param_2 != iVar9);
  return local_2c[0];
}
