// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0x1920、0x2520。
// 名称：FUN_0001e3e0
// 地址：0x1e3e0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001e3e0(int param_1,short *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int *piVar16;
  short *local_3c;
  short *local_38;
  short *local_34;

  iVar1 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar1) {
      psVar14 = (short *)(*param_3 + -2);
      iVar15 = 2;
      iVar13 = 0;
      local_3c = (short *)(*param_4 + -2);
      do {
        psVar14 = psVar14 + 1;
        local_3c = local_3c + 1;
        iVar9 = param_2[iVar13 * 2] + 0x40 >> 7;
        iVar2 = param_1 + (*psVar14 + 0x40 >> 7) * 4;
        iVar5 = param_1 + (*local_3c + 0x40 >> 7) * 4;
        iVar11 = *(int *)(iVar5 + 0x1920);
        iVar5 = *(int *)(iVar2 + 0x2520) + *(int *)(iVar5 + 0xd20);
        iVar2 = *(int *)(iVar2 + 0x3120);
        uVar8 = *(short *)(param_5 + iVar13 * 4) * 0xff + 0x4000 >> 0xf;
        if ((uVar8 & 0xffffff00) != 0) {
          uVar8 = 0;
        }
        uVar10 = *(short *)(param_5 + iVar15) * 0xff + 0x4000 >> 0xf;
        iVar6 = *(short *)((int)param_2 + iVar15) + 0x40 >> 7;
        *(uint *)(param_6 + iVar13 * 8) =
             *(int *)(iVar5 + iVar9 * 4) + *(int *)(iVar11 + iVar9 * 4) +
             *(int *)(iVar2 + iVar9 * 4) + uVar8;
        iVar13 = iVar13 + 1;
        if ((uVar10 & 0xffffff00) != 0) {
          uVar10 = 0;
        }
        *(uint *)(param_6 + iVar15 * 2) =
             uVar10 + *(int *)(iVar11 + iVar6 * 4) + *(int *)(iVar5 + iVar6 * 4) +
                      *(int *)(iVar2 + iVar6 * 4);
        iVar15 = iVar15 + 4;
      } while (iVar13 != iVar1);
    }
  }
  else if (0 < iVar1) {
    local_3c = (short *)(param_4[1] + -2);
    psVar14 = (short *)(*param_3 + -2);
    local_34 = (short *)(param_3[1] + -2);
    local_38 = (short *)(*param_4 + -2);
    psVar3 = param_2;
    psVar12 = (short *)(param_5 + 2);
    piVar16 = (int *)(param_6 + 4);
    do {
      psVar4 = psVar3 + 2;
      local_38 = local_38 + 1;
      local_34 = local_34 + 1;
      iVar15 = *psVar3 + 0x40 >> 7;
      local_3c = local_3c + 1;
      psVar14 = psVar14 + 1;
      iVar2 = param_1 + ((int)*local_38 + (int)*local_3c + 0x80 >> 8) * 4;
      uVar8 = psVar12[-1] + 0x40 >> 7;
      iVar13 = param_1 + ((int)*psVar14 + (int)*local_34 + 0x80 >> 8) * 4;
      uVar7 = *psVar12 + 0x40 >> 7;
      iVar9 = *(int *)(iVar2 + 0x1920);
      iVar2 = *(int *)(iVar2 + 0xd20) + *(int *)(iVar13 + 0x2520);
      iVar5 = *(int *)(iVar13 + 0x3120);
      iVar13 = psVar3[1] + 0x40 >> 7;
      uVar10 = uVar8 & 0xff;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar10 = (uint)(byte)((int)-uVar8 >> 0x1f);
      }
      uVar8 = uVar7 & 0xff;
      if ((uVar7 & 0xffffff00) != 0) {
        uVar8 = (uint)(byte)((int)-uVar7 >> 0x1f);
      }
      piVar16[-1] = *(int *)(iVar9 + iVar15 * 4) + *(int *)(iVar2 + iVar15 * 4) +
                    *(int *)(iVar5 + iVar15 * 4) + uVar10;
      *piVar16 = uVar8 + *(int *)(iVar9 + iVar13 * 4) + *(int *)(iVar2 + iVar13 * 4) +
                         *(int *)(iVar5 + iVar13 * 4);
      psVar3 = psVar4;
      psVar12 = psVar12 + 2;
      piVar16 = piVar16 + 2;
    } while (param_2 + iVar1 * 2 != psVar4);
    return;
  }
  return;
}
