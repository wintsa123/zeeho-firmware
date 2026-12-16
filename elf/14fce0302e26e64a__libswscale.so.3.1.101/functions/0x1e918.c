// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0x1920、0x4000。
// 名称：FUN_0001e918
// 地址：0x1e918
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001e918(int param_1,short *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  int *piVar18;
  short *local_3c;
  short *local_38;
  short *local_34;

  iVar1 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar1) {
      local_3c = (short *)(*param_3 + -2);
      iVar11 = 0;
      local_38 = (short *)(*param_4 + -2);
      iVar12 = 2;
      do {
        iVar15 = 0;
        local_38 = local_38 + 1;
        iVar2 = param_2[iVar11 * 2] + 0x40 >> 7;
        local_3c = local_3c + 1;
        iVar17 = param_1 + (*local_38 + 0x40 >> 7) * 4;
        iVar9 = param_1 + (*local_3c + 0x40 >> 7) * 4;
        iVar4 = *(int *)(iVar17 + 0x1920);
        uVar13 = *(short *)(param_5 + iVar11 * 4) * 0xff + 0x4000 >> 0xf;
        iVar17 = *(int *)(iVar17 + 0xd20) + *(int *)(iVar9 + 0x2520);
        iVar9 = *(int *)(iVar9 + 0x3120);
        uVar3 = *(short *)(param_5 + iVar12) * 0xff + 0x4000 >> 0xf;
        if ((uVar13 & 0xffffff00) == 0) {
          iVar15 = uVar13 << 0x18;
        }
        iVar14 = 0;
        if ((uVar3 & 0xffffff00) == 0) {
          iVar14 = uVar3 << 0x18;
        }
        iVar7 = *(short *)((int)param_2 + iVar12) + 0x40 >> 7;
        *(int *)(param_6 + iVar11 * 8) =
             *(int *)(iVar4 + iVar2 * 4) + *(int *)(iVar17 + iVar2 * 4) +
             *(int *)(iVar9 + iVar2 * 4) + iVar15;
        iVar11 = iVar11 + 1;
        *(int *)(param_6 + iVar12 * 2) =
             iVar14 + *(int *)(iVar4 + iVar7 * 4) + *(int *)(iVar17 + iVar7 * 4) +
                      *(int *)(iVar9 + iVar7 * 4);
        iVar12 = iVar12 + 4;
      } while (iVar1 != iVar11);
    }
  }
  else if (0 < iVar1) {
    local_3c = (short *)(param_4[1] + -2);
    local_34 = (short *)(*param_3 + -2);
    psVar16 = (short *)(param_3[1] + -2);
    local_38 = (short *)(*param_4 + -2);
    psVar5 = param_2;
    psVar10 = (short *)(param_5 + 2);
    piVar18 = (int *)(param_6 + 4);
    do {
      psVar6 = psVar5 + 2;
      local_38 = local_38 + 1;
      iVar12 = *psVar5 + 0x40 >> 7;
      local_3c = local_3c + 1;
      local_34 = local_34 + 1;
      uVar3 = psVar10[-1] + 0x40 >> 7;
      iVar2 = param_1 + ((int)*local_38 + (int)*local_3c + 0x80 >> 8) * 4;
      psVar16 = psVar16 + 1;
      iVar4 = *(int *)(iVar2 + 0x1920);
      uVar8 = *psVar10 + 0x40 >> 7;
      iVar11 = param_1 + ((int)*local_34 + (int)*psVar16 + 0x80 >> 8) * 4;
      iVar2 = *(int *)(iVar2 + 0xd20) + *(int *)(iVar11 + 0x2520);
      iVar9 = *(int *)(iVar11 + 0x3120);
      iVar11 = psVar5[1] + 0x40 >> 7;
      uVar13 = uVar3 & 0xff;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar13 = (uint)(byte)((int)-uVar3 >> 0x1f);
      }
      uVar3 = uVar8 & 0xff;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((int)-uVar8 >> 0x1f);
      }
      piVar18[-1] = *(int *)(iVar4 + iVar12 * 4) + *(int *)(iVar2 + iVar12 * 4) +
                    *(int *)(iVar9 + iVar12 * 4) + uVar13 * 0x1000000;
      *piVar18 = *(int *)(iVar4 + iVar11 * 4) + *(int *)(iVar2 + iVar11 * 4) +
                 *(int *)(iVar9 + iVar11 * 4) + uVar3 * 0x1000000;
      psVar5 = psVar6;
      psVar10 = psVar10 + 2;
      piVar18 = piVar18 + 2;
    } while (param_2 + iVar1 * 2 != psVar6);
    return;
  }
  return;
}
