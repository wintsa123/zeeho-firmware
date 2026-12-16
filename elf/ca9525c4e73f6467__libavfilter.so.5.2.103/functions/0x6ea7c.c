// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，操作全局量 LAB_0006eb2e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006ea7c
// 地址：0x6ea7c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0006ea7c(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_2c;

  piVar12 = (int *)*param_2;
  iVar10 = *(int *)(param_1 + 0x2c);
  piVar9 = (int *)param_2[1];
  iVar15 = piVar12[0x12];
  iVar11 = piVar12[0x11];
  param_3 = param_3 * iVar15;
  iVar1 = FUN_0007cfe0(param_3,param_4);
  iVar15 = FUN_0007cfe0(param_3 + iVar15,param_4);
  iVar16 = piVar12[8];
  if (iVar15 <= iVar1) {
    return 0;
  }
  if (iVar1 < 4) {
    iVar4 = iVar15 + -1;
    if (2 < iVar4) {
      iVar4 = 3;
    }
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 <= iVar4);
    if (iVar15 <= iVar1) {
      local_2c = 0;
      goto LAB_0006eb2e;
    }
  }
  pbVar2 = (byte *)(iVar1 * iVar16 + *piVar12);
  local_2c = 0;
  iVar4 = iVar16 * (iVar1 + -4) + *piVar12;
  do {
    if (0 < iVar11) {
      pbVar13 = (byte *)(iVar4 + -1);
      iVar3 = 0;
      pbVar6 = pbVar2;
      do {
        pbVar5 = pbVar6 + 1;
        pbVar13 = pbVar13 + 1;
        iVar7 = (uint)*pbVar13 - (uint)*pbVar6;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar3 = iVar3 + iVar7;
        pbVar6 = pbVar5;
      } while (pbVar2 + iVar11 != pbVar5);
      uVar8 = (uint)(iVar3 < iVar11);
      if (piVar9 == (int *)0x0) {
        uVar8 = 0;
      }
      local_2c = local_2c + (uint)(iVar3 < iVar11);
      if (uVar8 != 0) {
        iVar3 = 0;
        do {
          iVar14 = iVar3 >> (*(uint *)(iVar10 + 0xc) & 0xff);
          iVar7 = iVar1 >> (*(uint *)(iVar10 + 0x10) & 0xff);
          *(char *)(piVar9[8] * iVar1 + *piVar9 + iVar3) = (char)*(undefined4 *)(iVar10 + 0x2c);
          iVar3 = iVar3 + 1;
          *(char *)(piVar9[9] * iVar7 + piVar9[1] + iVar14) = (char)*(undefined4 *)(iVar10 + 0x30);
          *(char *)(piVar9[10] * iVar7 + piVar9[2] + iVar14) = (char)*(undefined4 *)(iVar10 + 0x34);
        } while (iVar3 < iVar11);
      }
    }
    iVar1 = iVar1 + 1;
    iVar4 = iVar4 + iVar16;
    pbVar2 = pbVar2 + iVar16;
  } while (iVar1 < iVar15);
LAB_0006eb2e:
  return local_2c * iVar11;
}
