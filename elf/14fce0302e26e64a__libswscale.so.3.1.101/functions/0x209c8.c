// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046518、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000209c8
// 地址：0x209c8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000209c8(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11,uint param_12)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint local_4c;
  char *local_44;

  iVar2 = param_11 + 1 >> 1;
  if (0 < iVar2) {
    local_44 = (char *)(param_10 + -1);
    iVar4 = (param_12 & 7) * 8;
    iVar15 = 0;
    local_4c = 1;
    do {
      if (param_4 < 1) {
        iVar10 = 0;
        iVar12 = iVar10;
      }
      else {
        iVar10 = 0x40000;
        iVar12 = 0x40000;
        psVar1 = (short *)(param_2 + -2);
        piVar13 = param_3;
        do {
          piVar5 = piVar13 + 1;
          psVar1 = psVar1 + 1;
          iVar12 = (int)*(short *)(*piVar13 + iVar15 * 4) * (int)*psVar1 + iVar12;
          iVar10 = (int)*psVar1 * (int)*(short *)(*piVar13 + local_4c * 2) + iVar10;
          piVar13 = piVar5;
        } while (param_3 + param_4 != piVar5);
        iVar12 = iVar12 >> 0x13;
        iVar10 = iVar10 >> 0x13;
      }
      if (param_8 < 1) {
        iVar3 = 0x100;
        uVar11 = iVar15 << 1;
        iVar7 = 0x100;
      }
      else {
        iVar7 = 0x40000;
        uVar11 = iVar15 * 2;
        iVar3 = 0x40000;
        psVar1 = (short *)(param_5 + -2);
        piVar13 = (int *)(param_7 + -4);
        piVar5 = param_6;
        do {
          piVar6 = piVar5 + 1;
          piVar13 = piVar13 + 1;
          psVar1 = psVar1 + 1;
          iVar3 = (int)*(short *)(*piVar5 + uVar11) * (int)*psVar1 + iVar3;
          iVar7 = (int)*psVar1 * (int)*(short *)(*piVar13 + uVar11) + iVar7;
          piVar5 = piVar6;
        } while (param_6 + param_8 != piVar6);
        iVar7 = (iVar7 >> 0x13) + 0x100;
        iVar3 = (iVar3 >> 0x13) + 0x100;
      }
      iVar15 = iVar15 + 1;
      iVar8 = param_1 + iVar7 * 4;
      iVar3 = param_1 + iVar3 * 4;
      uVar14 = local_4c & 7;
      local_4c = local_4c + 2;
      iVar9 = *(int *)(iVar3 + 0x2120) + *(int *)(iVar8 + 0x920);
      iVar7 = *(int *)(iVar3 + 0x2d20);
      iVar16 = *(int *)(iVar8 + 0x1520);
      iVar3 = (uint)(byte)(&DAT_00046518)[uVar14 + iVar4] + iVar10;
      iVar8 = iVar12 + (uint)(byte)(&DAT_00046518)[(uVar11 & 6) + iVar4];
      local_44 = local_44 + 1;
      *local_44 = *(char *)(iVar9 + iVar12 + (uint)(byte)(&DAT_00046560)[(uVar11 & 6) + iVar4]) +
                  *(char *)(iVar16 + iVar8) +
                  (*(char *)(iVar16 + iVar3) + *(char *)(iVar7 + iVar3) +
                  *(char *)(iVar10 + iVar9 + (uint)(byte)(&DAT_00046560)[uVar14 + iVar4])) * '\x10'
                  + *(char *)(iVar7 + iVar8);
    } while (iVar2 != iVar15);
  }
  return;
}
