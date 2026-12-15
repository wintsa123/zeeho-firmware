// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046518、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020cb0
// 地址：0x20cb0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00020cb0(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  short *psVar13;
  char *pcVar14;
  short *local_3c;
  short *local_38;
  short *local_34;
  short *local_30;

  iVar2 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar2) {
      psVar13 = (short *)(*param_3 + -2);
      local_38 = (short *)(*param_4 + -2);
      iVar9 = (param_9 & 7) * 8;
      uVar10 = 0;
      local_3c = (short *)(param_6 + -1);
      do {
        psVar13 = psVar13 + 1;
        local_38 = local_38 + 1;
        uVar5 = uVar10 + 1 & 7;
        iVar1 = param_1 + (*psVar13 + 0x40 >> 7) * 4;
        iVar7 = param_1 + (*local_38 + 0x40 >> 7) * 4;
        uVar12 = uVar10 & 6;
        iVar3 = *(short *)(param_2 + 2 + uVar10 * 2) + 0x40 >> 7;
        iVar11 = *(int *)(iVar7 + 0xd20) + *(int *)(iVar1 + 0x2520);
        iVar1 = *(int *)(iVar1 + 0x3120);
        iVar4 = iVar3 + (uint)(byte)(&DAT_00046518)[uVar5 + iVar9];
        iVar6 = *(short *)(param_2 + uVar10 * 2) + 0x40 >> 7;
        iVar8 = *(int *)(iVar7 + 0x1920);
        iVar7 = iVar6 + (uint)(byte)(&DAT_00046518)[uVar12 + iVar9];
        uVar10 = uVar10 + 2;
        local_3c = (short *)((int)local_3c + 1);
        *(char *)local_3c =
             *(char *)(iVar11 + iVar6 + (uint)(byte)(&DAT_00046560)[uVar12 + iVar9]) +
             *(char *)(iVar8 + iVar7) + *(char *)(iVar1 + iVar7) +
             (*(char *)(iVar8 + iVar4) +
              *(char *)(iVar11 + iVar3 + (uint)(byte)(&DAT_00046560)[uVar5 + iVar9]) +
             *(char *)(iVar1 + iVar4)) * '\x10';
      } while (iVar2 << 1 != uVar10);
    }
  }
  else if (0 < iVar2) {
    local_38 = (short *)(param_3[1] + -2);
    local_34 = (short *)(*param_3 + -2);
    local_30 = (short *)(*param_4 + -2);
    iVar9 = (param_9 & 7) * 8;
    local_3c = (short *)(param_4[1] + -2);
    uVar10 = 0;
    pcVar14 = (char *)(param_6 + -1);
    do {
      uVar5 = uVar10 + 1 & 7;
      local_30 = local_30 + 1;
      uVar12 = uVar10 & 6;
      local_3c = local_3c + 1;
      local_34 = local_34 + 1;
      iVar1 = param_1 + ((int)*local_30 + (int)*local_3c + 0x80 >> 8) * 4;
      local_38 = local_38 + 1;
      iVar4 = param_1 + ((int)*local_34 + (int)*local_38 + 0x80 >> 8) * 4;
      iVar3 = *(int *)(iVar1 + 0xd20) + *(int *)(iVar4 + 0x2520);
      iVar11 = *(int *)(iVar4 + 0x3120);
      iVar8 = *(int *)(iVar1 + 0x1920);
      iVar1 = *(short *)(param_2 + 2 + uVar10 * 2) + 0x40 >> 7;
      iVar4 = *(short *)(param_2 + uVar10 * 2) + 0x40 >> 7;
      iVar7 = (uint)(byte)(&DAT_00046518)[uVar5 + iVar9] + iVar1;
      iVar6 = iVar4 + (uint)(byte)(&DAT_00046518)[uVar12 + iVar9];
      uVar10 = uVar10 + 2;
      pcVar14 = pcVar14 + 1;
      *pcVar14 = *(char *)(iVar3 + iVar4 + (uint)(byte)(&DAT_00046560)[uVar12 + iVar9]) +
                 *(char *)(iVar8 + iVar6) + *(char *)(iVar11 + iVar6) +
                 (*(char *)(iVar8 + iVar7) +
                  *(char *)(iVar1 + iVar3 + (uint)(byte)(&DAT_00046560)[uVar5 + iVar9]) +
                 *(char *)(iVar11 + iVar7)) * '\x10';
    } while (iVar2 << 1 != uVar10);
    return;
  }
  return;
}
