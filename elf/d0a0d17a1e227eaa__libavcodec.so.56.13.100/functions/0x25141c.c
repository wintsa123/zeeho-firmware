// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024f1f8，操作全局量 LAB_0025149e、LAB_002517d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025141c
// 地址：0x25141c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0025141c(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,int param_7,undefined4 param_8,uint param_9,uint param_10)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_8c;
  int local_84;
  int local_80;

  iVar14 = *(int *)(param_1 + 0x10a0);
  iVar1 = param_1 + param_7 * 4;
  uVar15 = *(undefined4 *)(iVar1 + 0xab8);
  uVar2 = *(undefined4 *)(iVar1 + 0xabc);
  iVar16 = (param_9 & 1) + 1;
  iVar21 = *(int *)(param_1 + 0xfa8);
  uVar3 = param_10 & param_10 - 1;
  iVar1 = *(int *)(param_1 + 0xfac);
  iVar4 = *(int *)(param_1 + 0xfd8);
  iVar5 = *(int *)(param_1 + 0xfe0);
  iVar6 = *(int *)(param_1 + 0xfdc);
  iVar7 = *(int *)(param_1 + 0xfe4);
  iVar8 = *(int *)(param_1 + 0xfe8);
  iVar9 = *(int *)(param_1 + 0xfec);
  iVar10 = *(int *)(param_1 + 0xfb0);
  if (param_10 == 0) {
    return param_3;
  }
  local_8c = *param_2;
  local_84 = param_3;
  local_80 = param_2[1];
LAB_0025149e:
  uVar13 = (int)param_10 >> 1;
  do {
    iVar17 = iVar7;
    if (local_80 <= iVar7) {
      iVar17 = local_80;
    }
    if (iVar17 < iVar5) {
      iVar17 = iVar5;
    }
    iVar20 = local_8c - param_10;
    if (iVar6 <= (int)(local_8c - param_10)) {
      iVar20 = iVar6;
    }
    if (iVar20 < iVar4) {
      iVar20 = iVar4;
    }
    uVar18 = iVar17 * 8 + iVar20 & 0x3f;
    iVar19 = iVar17 * 0x800 + iVar20 + iVar10;
    if (*(int *)(iVar21 + uVar18 * 4) != iVar19) {
      iVar11 = FUN_0024f1f8(param_1,iVar20,iVar17,param_7,param_8,param_5,param_4,uVar15,uVar2,
                            param_9);
      *(int *)(iVar21 + uVar18 * 4) = iVar19;
      *(int *)(iVar1 + uVar18 * 4) = iVar11;
      iVar11 = param_6 * ((uint)*(byte *)(iVar14 + ((iVar20 << iVar16) - iVar8)) +
                         (uint)*(byte *)(iVar14 + ((iVar17 << iVar16) - iVar9))) + iVar11;
      if (iVar11 < local_84) {
        *param_2 = iVar20;
        param_2[1] = iVar17;
        local_84 = iVar11;
      }
    }
    iVar20 = local_8c + param_10;
    if (iVar6 <= (int)(local_8c + param_10)) {
      iVar20 = iVar6;
    }
    if (iVar20 < iVar4) {
      iVar20 = iVar4;
    }
    uVar18 = iVar17 * 8 + iVar20 & 0x3f;
    iVar19 = iVar17 * 0x800 + iVar20 + iVar10;
    if (*(int *)(iVar21 + uVar18 * 4) != iVar19) {
      iVar11 = FUN_0024f1f8(param_1,iVar20,iVar17,param_7,param_8,param_5,param_4,uVar15,uVar2,
                            param_9);
      *(int *)(iVar21 + uVar18 * 4) = iVar19;
      *(int *)(iVar1 + uVar18 * 4) = iVar11;
      iVar11 = param_6 * ((uint)*(byte *)(iVar14 + ((iVar20 << iVar16) - iVar8)) +
                         (uint)*(byte *)(iVar14 + ((iVar17 << iVar16) - iVar9))) + iVar11;
      if (iVar11 < local_84) {
        *param_2 = iVar20;
        param_2[1] = iVar17;
        local_84 = iVar11;
      }
    }
    iVar17 = local_80 + param_10;
    if (iVar7 <= (int)(local_80 + param_10)) {
      iVar17 = iVar7;
    }
    iVar20 = uVar13 + local_8c;
    if (iVar6 <= (int)(uVar13 + local_8c)) {
      iVar20 = iVar6;
    }
    if (iVar17 < iVar5) {
      iVar17 = iVar5;
    }
    if (iVar20 < iVar4) {
      iVar20 = iVar4;
    }
    uVar18 = iVar17 * 8 + iVar20 & 0x3f;
    iVar19 = iVar17 * 0x800 + iVar20 + iVar10;
    if (*(int *)(iVar21 + uVar18 * 4) != iVar19) {
      iVar11 = FUN_0024f1f8(param_1,iVar20,iVar17,param_7,param_8,param_5,param_4,uVar15,uVar2,
                            param_9);
      *(int *)(iVar21 + uVar18 * 4) = iVar19;
      *(int *)(iVar1 + uVar18 * 4) = iVar11;
      iVar11 = param_6 * ((uint)*(byte *)(iVar14 + ((iVar20 << iVar16) - iVar8)) +
                         (uint)*(byte *)(iVar14 + ((iVar17 << iVar16) - iVar9))) + iVar11;
      if (iVar11 < local_84) {
        *param_2 = iVar20;
        param_2[1] = iVar17;
        local_84 = iVar11;
      }
    }
    iVar19 = local_80 - param_10;
    if (iVar7 <= (int)(local_80 - param_10)) {
      iVar19 = iVar7;
    }
    if (iVar19 < iVar5) {
      iVar19 = iVar5;
    }
    uVar18 = iVar19 * 8 + iVar20 & 0x3f;
    iVar11 = iVar19 * 0x800 + iVar20 + iVar10;
    if (*(int *)(iVar21 + uVar18 * 4) != iVar11) {
      iVar12 = FUN_0024f1f8(param_1,iVar20,iVar19,param_7,param_8,param_5,param_4,uVar15,uVar2,
                            param_9);
      *(int *)(iVar21 + uVar18 * 4) = iVar11;
      *(int *)(iVar1 + uVar18 * 4) = iVar12;
      iVar12 = param_6 * ((uint)*(byte *)(iVar14 + ((iVar20 << iVar16) - iVar8)) +
                         (uint)*(byte *)(iVar14 + ((iVar19 << iVar16) - iVar9))) + iVar12;
      if (iVar12 < local_84) {
        *param_2 = iVar20;
        param_2[1] = iVar19;
        local_84 = iVar12;
      }
    }
    if (param_10 == 1) {
LAB_002517d6:
      iVar20 = *param_2;
      iVar19 = param_2[1];
    }
    else {
      iVar20 = ((int)-param_10 >> 1) + local_8c;
      if (iVar6 <= iVar20) {
        iVar20 = iVar6;
      }
      if (iVar20 < iVar4) {
        iVar20 = iVar4;
      }
      uVar18 = iVar17 * 8 + iVar20 & 0x3f;
      iVar11 = iVar17 * 0x800 + iVar20 + iVar10;
      if (*(int *)(iVar21 + uVar18 * 4) != iVar11) {
        iVar12 = FUN_0024f1f8(param_1,iVar20,iVar17,param_7,param_8,param_5,param_4,uVar15,uVar2,
                              param_9);
        *(int *)(iVar21 + uVar18 * 4) = iVar11;
        *(int *)(iVar1 + uVar18 * 4) = iVar12;
        iVar12 = param_6 * ((uint)*(byte *)(iVar14 + ((iVar20 << iVar16) - iVar8)) +
                           (uint)*(byte *)(iVar14 + ((iVar17 << iVar16) - iVar9))) + iVar12;
        if (iVar12 < local_84) {
          *param_2 = iVar20;
          param_2[1] = iVar17;
          local_84 = iVar12;
        }
      }
      uVar18 = iVar19 * 8 + iVar20 & 0x3f;
      iVar17 = iVar19 * 0x800 + iVar20 + iVar10;
      if (iVar17 == *(int *)(iVar21 + uVar18 * 4)) goto LAB_002517d6;
      iVar11 = FUN_0024f1f8(param_1,iVar20,iVar19,param_7,param_8,param_5,param_4,uVar15,uVar2,
                            param_9);
      *(int *)(iVar21 + uVar18 * 4) = iVar17;
      *(int *)(iVar1 + uVar18 * 4) = iVar11;
      iVar11 = param_6 * ((uint)*(byte *)(iVar14 + ((iVar20 << iVar16) - iVar8)) +
                         (uint)*(byte *)(iVar14 + ((iVar19 << iVar16) - iVar9))) + iVar11;
      if (local_84 <= iVar11) goto LAB_002517d6;
      *param_2 = iVar20;
      param_2[1] = iVar19;
      local_84 = iVar11;
    }
    if ((local_8c == iVar20) && (local_80 == iVar19)) break;
    local_8c = iVar20;
    local_80 = iVar19;
  } while( true );
  if (uVar3 == 0) {
    if (uVar13 == 0) {
      return local_84;
    }
    param_10 = uVar13;
  }
  else {
    param_10 = param_10 - 1;
    if (param_10 == 0) {
      return local_84;
    }
  }
  local_8c = iVar20;
  local_80 = iVar19;
  goto LAB_0025149e;
}
