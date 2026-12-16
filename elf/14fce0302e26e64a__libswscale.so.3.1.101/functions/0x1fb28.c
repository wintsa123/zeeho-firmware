// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046619、DAT_00046618，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fb28
// 地址：0x1fb28
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001fb28(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11,uint param_12)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar9;
  int *piVar8;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int local_50;

  iVar5 = param_11 + 1 >> 1;
  if (0 < iVar5) {
    param_12 = param_12 & 1;
    iVar15 = 2;
    local_50 = 0;
    bVar1 = (&DAT_00046619)[(param_12 ^ 1) * 8];
    bVar3 = (&DAT_00046618)[param_12 * 8];
    bVar2 = (&DAT_00046619)[param_12 * 8];
    bVar4 = (&DAT_00046618)[(param_12 ^ 1) * 8];
    do {
      if (param_4 < 1) {
        iVar7 = 0;
        iVar13 = iVar7;
      }
      else {
        iVar7 = 0x40000;
        iVar13 = 0x40000;
        psVar12 = (short *)(param_2 + -2);
        piVar14 = param_3;
        do {
          piVar8 = piVar14 + 1;
          psVar12 = psVar12 + 1;
          iVar13 = (int)*(short *)(*piVar14 + local_50 * 4) * (int)*psVar12 + iVar13;
          iVar7 = (int)*psVar12 * (int)*(short *)(*piVar14 + iVar15) + iVar7;
          piVar14 = piVar8;
        } while (param_3 + param_4 != piVar8);
        iVar13 = iVar13 >> 0x13;
        iVar7 = iVar7 >> 0x13;
      }
      if (param_8 < 1) {
        iVar6 = 0x100;
        iVar10 = 0x100;
      }
      else {
        iVar10 = 0x40000;
        iVar6 = 0x40000;
        psVar12 = (short *)(param_5 + -2);
        piVar14 = (int *)(param_7 + -4);
        piVar8 = param_6;
        do {
          piVar9 = piVar8 + 1;
          piVar14 = piVar14 + 1;
          psVar12 = psVar12 + 1;
          iVar6 = (int)*(short *)(*piVar8 + local_50 * 2) * (int)*psVar12 + iVar6;
          iVar10 = (int)*psVar12 * (int)*(short *)(*piVar14 + local_50 * 2) + iVar10;
          piVar8 = piVar9;
        } while (param_6 + param_8 != piVar9);
        iVar10 = (iVar10 >> 0x13) + 0x100;
        iVar6 = (iVar6 >> 0x13) + 0x100;
      }
      iVar11 = param_1 + iVar10 * 4;
      iVar6 = param_1 + iVar6 * 4;
      iVar16 = *(int *)(iVar11 + 0x1520);
      iVar10 = *(int *)(iVar6 + 0x2d20);
      iVar6 = *(int *)(iVar6 + 0x2120) + *(int *)(iVar11 + 0x920);
      *(short *)(param_10 + local_50 * 4) =
           *(short *)(iVar16 + ((uint)bVar3 + iVar13) * 2) +
           *(short *)(iVar10 + ((uint)bVar4 + iVar13) * 2) +
           *(short *)(iVar6 + (iVar13 + (uint)bVar2) * 2);
      local_50 = local_50 + 1;
      *(short *)(param_10 + iVar15) =
           *(short *)(iVar16 + ((uint)bVar2 + iVar7) * 2) +
           *(short *)(iVar10 + ((uint)bVar1 + iVar7) * 2) +
           *(short *)(iVar6 + (iVar7 + (uint)bVar3) * 2);
      iVar15 = iVar15 + 4;
    } while (iVar5 != local_50);
  }
  return;
}
