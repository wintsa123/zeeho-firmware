// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d468，操作全局量 LAB_0002d6ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d548
// 地址：0x2d548
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002d548(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int aiStack_90 [4];
  int *local_80 [2];
  char *local_78;
  short *local_74;
  int local_70;
  int local_6c;
  int local_68;
  uint local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar18 = *(int *)(param_1 + 0x1204);
  iVar14 = *(int *)(param_1 + 0x11fc);
  iVar17 = param_1 + 0x1c30;
  uVar5 = iVar18 * 4 + 7U & 0xfffffff8;
  iVar3 = uVar5 * -2;
  local_5c = (int *)((int)local_80 - uVar5);
  local_54 = (int *)((int)local_80 + iVar3);
  iVar12 = *(int *)(param_1 + 0x2088);
  local_68 = param_2;
  if (0 < iVar14) {
    local_78 = (char *)(param_1 + 0x12bd);
    local_80[1] = (int *)(param_1 + 0x1234);
    local_60 = (int *)(param_1 + 0x1204);
    local_4c = param_2 + 0x8c;
    local_80[0] = (int *)(param_1 + 0x11fc);
    local_58 = 0;
    local_74 = (short *)(param_1 + 0x1260);
    local_44 = -0x8000;
    local_70 = 0x333333;
    local_6c = param_1 + 0x2030;
    local_40 = (int *)(param_2 + 0x7c);
    local_50 = param_3;
    local_48 = param_4;
    do {
      iVar14 = local_4c;
      piVar16 = local_54;
      piVar10 = (int *)(int)*local_78;
      uVar8 = *local_80[1];
      piVar19 = piVar10;
      if (piVar10 == (int *)0x2) {
        piVar19 = local_40;
      }
      sVar1 = *local_74;
      lVar2 = (longlong)local_40[0x54] * (longlong)(short)(0x4000 - (short)local_40[0x4c]);
      iVar4 = (int)((ulonglong)lVar2 >> 0x10);
      iVar20 = local_40[0x50];
      iVar15 = local_40[0x44];
      if (piVar10 == (int *)0x2) {
        iVar12 = *piVar19;
      }
      local_2c = uVar8;
      *(int *)((int)aiStack_90 + iVar3 + 4) = iVar18;
      *(undefined4 *)((int)aiStack_90 + iVar3 + 8) = uVar8;
      iVar9 = local_48;
      iVar18 = local_6c;
      *(int *)((int)aiStack_90 + iVar3) = (int)sVar1;
      local_64 = (iVar4 >> 1) << 0x10 | iVar4 >> 2;
      local_30 = iVar15;
      FUN_0002d468(iVar18,piVar16,iVar14,iVar9);
      piVar19 = local_5c;
      iVar14 = *piVar16;
      iVar15 = *local_60;
      iVar18 = ((int)((ulonglong)
                      ((longlong)
                       ((short)*(undefined4 *)(local_68 + 0x1e4) * 0x19a +
                       (int)(short)local_40[0x4c] * (int)(short)((ulonglong)lVar2 >> 0x10) +
                       local_70) * (longlong)(short)-(short)local_40[0x48]) >> 0x10) >> 0xd) + 1 >>
               1;
      iVar4 = ((local_40[0x48] >> 3) + 1) * 0x8000 >> 0x10;
      if (iVar18 < local_44) {
        iVar18 = local_44;
      }
      if (0x7ffe < iVar18) {
        iVar18 = 0x7fff;
      }
      local_2c = *(int *)(param_1 + 0x2080) * iVar18 + iVar4 * iVar14;
      *local_5c = local_2c;
      if (iVar15 < 2) {
        uVar5 = *(uint *)(param_1 + 0x2074);
        iVar9 = *(int *)(param_1 + 0x2078);
        iVar4 = *(int *)(param_1 + 0x207c);
        *(int *)(param_1 + 0x2080) = local_54[iVar15 + -1];
        iVar18 = iVar15;
        if (iVar15 == 1) goto LAB_0002d6ec;
      }
      else {
        iVar9 = 1;
        do {
          iVar9 = iVar9 + 1;
          piVar16 = piVar16 + 1;
          iVar11 = *piVar16;
          piVar19 = piVar19 + 1;
          *piVar19 = iVar14 * iVar18 + iVar11 * iVar4;
          iVar14 = iVar11;
        } while (iVar9 != iVar15);
        uVar5 = *(uint *)(param_1 + 0x2074);
        iVar9 = *(int *)(param_1 + 0x2078);
        iVar4 = *(int *)(param_1 + 0x207c);
        *(int *)(param_1 + 0x2080) = local_54[iVar15 + -1];
LAB_0002d6ec:
        local_34 = (int)(short)iVar20;
        local_38 = (int)(short)local_30;
        iVar18 = 0;
        piVar19 = (int *)(local_50 + -4);
        piVar16 = local_5c;
        while( true ) {
          uVar6 = iVar12 + uVar5;
          iVar14 = 0;
          if (0 < iVar12) {
            iVar14 = (int)*(short *)(iVar17 + (uVar6 & 0x1ff) * 2) * (int)(short)local_64 +
                     (int)*(short *)(iVar17 + (uVar6 - 1 & 0x1ff) * 2) *
                     (int)(short)(local_64 >> 0x10) +
                     (int)*(short *)(iVar17 + (uVar6 - 2 & 0x1ff) * 2) * (int)(short)local_64;
          }
          uVar5 = uVar5 - 1 & 0x1ff;
          lVar2 = (longlong)iVar9;
          iVar9 = local_2c +
                  (int)((ulonglong)((longlong)iVar9 * (longlong)(short)iVar20) >> 0x10) * -4;
          iVar4 = iVar9 + (int)((uint6)((int6)iVar4 * (int6)(short)local_30 +
                                       (int6)(int)((ulonglong)
                                                   (lVar2 * (short)((uint)local_30 >> 0x10)) >> 0x10
                                                  ) * 0x10000) >> 0x10) * -4;
          uVar13 = 0x7fff;
          iVar7 = (iVar4 >> 0xb) + 1;
          iVar11 = iVar7 >> 1;
          if ((iVar7 < 0x10000) && (uVar13 = (undefined2)local_44, -0x8001 < iVar11)) {
            uVar13 = (undefined2)iVar11;
          }
          *(undefined2 *)(iVar17 + uVar5 * 2) = uVar13;
          iVar18 = iVar18 + 1;
          piVar19 = piVar19 + 1;
          *piVar19 = (iVar4 - iVar14 >> 8) + 1 >> 1;
          if (iVar15 <= iVar18) break;
          piVar16 = piVar16 + 1;
          local_2c = *piVar16;
        }
        iVar18 = *local_60;
        local_3c = iVar15;
      }
      iVar14 = *local_80[0];
      local_48 = local_48 + iVar18 * 2;
      *(int *)(param_1 + 0x207c) = iVar4;
      local_50 = local_50 + iVar18 * 4;
      local_58 = local_58 + 1;
      local_40 = local_40 + 1;
      *(int *)(param_1 + 0x2078) = iVar9;
      local_4c = local_4c + 0x20;
      *(uint *)(param_1 + 0x2074) = uVar5;
    } while (local_58 < iVar14);
  }
  *(undefined4 *)(param_1 + 0x2088) = *(undefined4 *)(local_68 + iVar14 * 4 + 0x78);
  return;
}
