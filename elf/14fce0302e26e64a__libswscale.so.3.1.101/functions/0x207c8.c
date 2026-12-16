// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000465a8、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000207c8
// 地址：0x207c8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000207c8(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  uint local_44;
  short *local_40;
  short *local_3c;
  short *local_38;
  short *local_34;

  iVar2 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar2) {
      local_38 = (short *)(*param_4 + -2);
      psVar11 = (short *)(*param_3 + -2);
      iVar5 = (param_9 & 7) * 8;
      uVar3 = 0;
      local_44 = 1;
      do {
        psVar11 = psVar11 + 1;
        local_38 = local_38 + 1;
        iVar6 = param_1 + (*psVar11 + 0x40 >> 7) * 4;
        iVar4 = param_1 + (*local_38 + 0x40 >> 7) * 4;
        iVar9 = *(int *)(iVar6 + 0x2520) + *(int *)(iVar4 + 0xd20);
        iVar7 = *(int *)(iVar6 + 0x3120);
        iVar12 = *(int *)(iVar4 + 0x1920);
        iVar6 = *(short *)(param_2 + uVar3 * 2) + 0x40 >> 7;
        iVar10 = (uint)(byte)(&DAT_000465a8)[(uVar3 & 6) + iVar5] + iVar6;
        iVar4 = *(short *)(param_2 + local_44 * 2) + 0x40 >> 7;
        iVar8 = (uint)(byte)(&DAT_000465a8)[(local_44 & 7) + iVar5] + iVar4;
        bVar1 = (&DAT_00046560)[(local_44 & 7) + iVar5];
        *(char *)(param_6 + uVar3) =
             *(char *)(iVar12 + iVar10) + *(char *)(iVar9 + iVar10) +
             *(char *)(iVar6 + iVar7 + (uint)(byte)(&DAT_00046560)[(uVar3 & 6) + iVar5]);
        uVar3 = uVar3 + 2;
        *(char *)(param_6 + local_44) =
             *(char *)(iVar12 + iVar8) + *(char *)(iVar9 + iVar8) +
             *(char *)(iVar4 + iVar7 + (uint)bVar1);
        local_44 = local_44 + 2;
      } while (iVar2 << 1 != uVar3);
    }
  }
  else if (0 < iVar2) {
    local_38 = (short *)(param_3[1] + -2);
    local_34 = (short *)(*param_3 + -2);
    local_3c = (short *)(*param_4 + -2);
    iVar5 = (param_9 & 7) * 8;
    uVar3 = 0;
    local_40 = (short *)(param_4[1] + -2);
    local_44 = 1;
    do {
      local_3c = local_3c + 1;
      local_40 = local_40 + 1;
      iVar6 = *(short *)(param_2 + uVar3 * 2) + 0x40 >> 7;
      local_34 = local_34 + 1;
      iVar4 = param_1 + ((int)*local_3c + (int)*local_40 + 0x80 >> 8) * 4;
      iVar10 = (uint)(byte)(&DAT_000465a8)[(uVar3 & 6) + iVar5] + iVar6;
      local_38 = local_38 + 1;
      iVar7 = param_1 + ((int)*local_34 + (int)*local_38 + 0x80 >> 8) * 4;
      iVar12 = *(int *)(iVar4 + 0x1920);
      iVar8 = *(int *)(iVar7 + 0x3120);
      iVar9 = *(int *)(iVar7 + 0x2520) + *(int *)(iVar4 + 0xd20);
      bVar1 = (&DAT_00046560)[(local_44 & 7) + iVar5];
      iVar4 = *(short *)(param_2 + local_44 * 2) + 0x40 >> 7;
      iVar7 = (uint)(byte)(&DAT_000465a8)[(local_44 & 7) + iVar5] + iVar4;
      *(char *)(param_6 + uVar3) =
           *(char *)(iVar12 + iVar10) + *(char *)(iVar9 + iVar10) +
           *(char *)(iVar6 + iVar8 + (uint)(byte)(&DAT_00046560)[(uVar3 & 6) + iVar5]);
      uVar3 = uVar3 + 2;
      *(char *)(param_6 + local_44) =
           *(char *)(iVar4 + iVar8 + (uint)bVar1) +
           *(char *)(iVar12 + iVar7) + *(char *)(iVar9 + iVar7);
      local_44 = local_44 + 2;
    } while (iVar2 << 1 != uVar3);
    return;
  }
  return;
}
