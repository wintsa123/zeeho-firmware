// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024f1f8、FUN_0024fd8c，操作全局量 LAB_002508cc、LAB_00250ff2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002507e8
// 地址：0x2507e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002507e8(int param_1,uint *param_2,uint *param_3,int param_4,undefined4 param_5,
                undefined4 param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint local_78;
  uint local_68;
  byte *local_64;
  byte *local_60;
  uint local_4c;
  byte *local_48;
  uint local_40;
  uint local_34;
  uint local_30;

  if (*(int *)(param_1 + 0xf4c) != 0) {
    *param_2 = 0;
    *param_3 = 0;
    return param_4;
  }
  uVar11 = *param_2;
  uVar22 = *param_3;
  iVar19 = *(int *)(param_1 + 0x10a0);
  local_68 = uVar11 * 2;
  iVar2 = param_1 + param_7 * 4;
  uVar12 = uVar22 * 2;
  uVar5 = *(undefined4 *)(iVar2 + 0xad0);
  uVar3 = *(undefined4 *)(iVar2 + 0xad4);
  iVar6 = *(int *)(param_1 + 0xfbc);
  iVar7 = *(int *)(param_1 + 0xfe4);
  iVar15 = *(int *)(param_1 + 0xfac);
  iVar18 = *(int *)(param_1 + 0xfe0);
  iVar8 = *(int *)(param_1 + 0xfe8);
  iVar20 = *(int *)(param_1 + 0xfdc);
  iVar2 = *(int *)(param_1 + 0xfec);
  iVar16 = *(int *)(param_1 + 0xfd8);
  uVar9 = *(undefined4 *)(param_1 + 0xfc8);
  if (*(int *)(*(int *)(param_1 + 0xf48) + 0xe8) != *(int *)(*(int *)(param_1 + 0xf48) + 0xec)) {
    param_4 = FUN_0024f1f8(param_1,uVar11,uVar22,param_7,param_8,param_6,param_5,uVar5,uVar3,uVar9);
    uVar13 = param_7;
    if ((int)param_7 < 1) {
      uVar13 = uVar11 | uVar22;
    }
    if (uVar13 != 0) {
      param_4 = iVar6 * ((uint)*(byte *)(iVar19 + (local_68 - iVar8)) +
                        (uint)*(byte *)(iVar19 + (uVar12 - iVar2))) + param_4;
    }
  }
  local_78 = uVar12;
  if ((iVar20 <= (int)uVar11 || (int)uVar11 <= iVar16) ||
     (iVar7 <= (int)uVar22 || (int)uVar22 <= iVar18)) goto LAB_002508cc;
  iVar16 = uVar11 + uVar22 * 8;
  iVar18 = local_68 - iVar8;
  iVar7 = *(int *)(param_1 + 0xfb8);
  iVar20 = uVar12 - iVar2;
  iVar10 = iVar7 * ((uint)*(byte *)(iVar19 + iVar18) +
                   (uint)*(byte *)(iVar19 + ((uVar12 + 2) - iVar2))) +
           *(int *)(iVar15 + (iVar16 + 8U & 0x3f) * 4);
  iVar21 = iVar7 * ((uint)*(byte *)(iVar19 + ((uVar12 - 2) - iVar2)) +
                   (uint)*(byte *)(iVar19 + iVar18)) + *(int *)(iVar15 + (iVar16 - 8U & 0x3f) * 4);
  iVar17 = iVar7 * ((uint)*(byte *)(iVar19 + iVar20) +
                   (uint)*(byte *)(iVar19 + ((local_68 + 2) - iVar8))) +
           *(int *)(iVar15 + (iVar16 + 1U & 0x3f) * 4);
  iVar7 = iVar7 * ((uint)*(byte *)(iVar19 + ((local_68 - 2) - iVar8)) +
                  (uint)*(byte *)(iVar19 + iVar20)) + *(int *)(iVar15 + (iVar16 - 1U & 0x3f) * 4);
  local_40 = uVar12;
  if (iVar10 < iVar21) {
    if (iVar17 < iVar7) {
      uVar13 = local_68;
      if (iVar7 + iVar10 < iVar21 + iVar17) {
        iVar7 = FUN_0024fd8c(param_1,uVar11 - 1,uVar22,1,1,param_7,param_8,param_6,param_5,uVar5,
                             uVar3,uVar9);
        iVar2 = (uVar12 + 1) - iVar2;
        local_60 = (byte *)(iVar19 + iVar2);
        iVar7 = iVar6 * ((uint)*(byte *)(iVar19 + iVar2) +
                        (uint)*(byte *)(iVar19 + ((local_68 - 1) - iVar8))) + iVar7;
        if (iVar7 < param_4) {
          local_48 = (byte *)(((local_68 + 1) - iVar8) + iVar19);
          param_4 = iVar7;
          uVar13 = local_68 - 1;
          local_40 = uVar12 + 1;
        }
        else {
          local_48 = (byte *)(((local_68 + 1) - iVar8) + iVar19);
        }
      }
      else {
        iVar7 = FUN_0024fd8c(param_1,uVar11,uVar22 - 1,1,1,param_7,param_8,param_6,param_5,uVar5,
                             uVar3,uVar9);
        iVar8 = (local_68 + 1) - iVar8;
        local_48 = (byte *)(iVar19 + iVar8);
        iVar7 = iVar6 * ((uint)*(byte *)(iVar19 + ((uVar12 - 1) - iVar2)) +
                        (uint)*(byte *)(iVar19 + iVar8)) + iVar7;
        if (iVar7 < param_4) {
          local_60 = (byte *)(((uVar12 + 1) - iVar2) + iVar19);
          param_4 = iVar7;
          uVar13 = local_68 + 1;
          local_40 = uVar12 - 1;
        }
        else {
          local_60 = (byte *)(((uVar12 + 1) - iVar2) + iVar19);
        }
      }
      local_4c = uVar12 + 1;
      uVar14 = local_68 + 1;
      iVar2 = FUN_0024fd8c(param_1,uVar11,uVar22,1,0,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
      iVar2 = iVar6 * ((uint)*local_48 + (uint)*(byte *)(iVar19 + iVar20)) + iVar2;
      local_78 = local_40;
      if (iVar2 < param_4) {
        param_4 = iVar2;
        uVar13 = uVar14;
        local_78 = uVar12;
      }
      iVar2 = FUN_0024fd8c(param_1,uVar11,uVar22,1,1,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
      iVar2 = iVar6 * ((uint)*local_48 + (uint)*local_60) + iVar2;
      if (iVar2 < param_4) {
        local_78 = local_4c;
      }
      else {
        iVar2 = param_4;
        uVar14 = uVar13;
      }
    }
    else {
      uVar14 = local_68;
      if (iVar17 + iVar10 < iVar21 + iVar7) {
        iVar7 = FUN_0024fd8c(param_1,uVar11,uVar22,1,1,param_7,param_8,param_6,param_5,uVar5,uVar3,
                             uVar9);
        iVar2 = (uVar12 + 1) - iVar2;
        local_60 = (byte *)(iVar19 + iVar2);
        iVar7 = iVar6 * ((uint)*(byte *)(iVar19 + ((local_68 + 1) - iVar8)) +
                        (uint)*(byte *)(iVar19 + iVar2)) + iVar7;
        if (iVar7 < param_4) {
          local_64 = (byte *)(((local_68 - 1) - iVar8) + iVar19);
          param_4 = iVar7;
          uVar14 = local_68 + 1;
          local_78 = uVar12 + 1;
        }
        else {
          local_64 = (byte *)(((local_68 - 1) - iVar8) + iVar19);
        }
      }
      else {
        iVar7 = FUN_0024fd8c(param_1,uVar11 - 1,uVar22 - 1,1,1,param_7,param_8,param_6,param_5,uVar5
                             ,uVar3,uVar9);
        iVar8 = (local_68 - 1) - iVar8;
        local_64 = (byte *)(iVar19 + iVar8);
        iVar7 = iVar6 * ((uint)*(byte *)(iVar19 + ((uVar12 - 1) - iVar2)) +
                        (uint)*(byte *)(iVar19 + iVar8)) + iVar7;
        if (iVar7 < param_4) {
          local_60 = (byte *)(((uVar12 + 1) - iVar2) + iVar19);
          param_4 = iVar7;
          uVar14 = local_68 - 1;
          local_78 = uVar12 - 1;
        }
        else {
          local_60 = (byte *)(((uVar12 + 1) - iVar2) + iVar19);
        }
      }
      local_40 = local_68 - 1;
      local_48 = (byte *)(uVar11 - 1);
      local_4c = uVar12 + 1;
      iVar2 = FUN_0024fd8c(param_1,local_48,uVar22,1,0,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
      iVar2 = iVar6 * ((uint)*(byte *)(iVar19 + iVar20) + (uint)*local_64) + iVar2;
      if (iVar2 < param_4) {
        param_4 = iVar2;
        uVar14 = local_40;
        local_78 = uVar12;
      }
      iVar2 = FUN_0024fd8c(param_1,local_48,uVar22,1,1,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
      iVar2 = iVar6 * ((uint)*local_64 + (uint)*local_60) + iVar2;
      if (iVar2 < param_4) {
        local_78 = local_4c;
        uVar14 = local_40;
      }
      else {
        iVar2 = param_4;
      }
    }
    local_4c = uVar12 + 1;
    param_4 = FUN_0024fd8c(param_1,uVar11,uVar22,0,1,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
    param_4 = iVar6 * ((uint)*(byte *)(iVar19 + iVar18) + (uint)*local_60) + param_4;
    if (param_4 < iVar2) {
      local_78 = local_4c;
    }
    else {
      param_4 = iVar2;
      local_68 = uVar14;
    }
    goto LAB_002508cc;
  }
  iVar4 = uVar22 - 1;
  uVar13 = uVar12 - 1;
  iVar16 = uVar13 - iVar2;
  iVar15 = FUN_0024fd8c(param_1,uVar11,iVar4,0,1,param_7,param_8,param_6,param_5,uVar5,uVar3,uVar9);
  iVar15 = iVar6 * ((uint)*(byte *)(iVar19 + iVar18) + (uint)*(byte *)(iVar19 + iVar16)) + iVar15;
  local_40 = uVar13;
  if (param_4 <= iVar15) {
    iVar15 = param_4;
    local_40 = uVar12;
  }
  if (iVar17 < iVar7) {
    uVar14 = local_68 + 1;
    iVar1 = uVar14 - iVar8;
    iVar18 = FUN_0024fd8c(param_1,uVar11,iVar4,1,1,param_7,param_8,param_6,param_5,uVar5,uVar3,uVar9
                         );
    iVar18 = iVar6 * ((uint)*(byte *)(iVar19 + iVar1) + (uint)*(byte *)(iVar19 + iVar16)) + iVar18;
    if (iVar18 < iVar15) {
      iVar15 = iVar18;
      local_40 = uVar13;
      local_34 = uVar14;
    }
    else {
      local_34 = local_68;
    }
    if (iVar17 + iVar10 < iVar21 + iVar7) {
      iVar7 = FUN_0024fd8c(param_1,uVar11,uVar22,1,1,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
      iVar7 = iVar6 * ((uint)*(byte *)(iVar19 + ((uVar12 + 1) - iVar2)) +
                      (uint)*(byte *)(iVar19 + iVar1)) + iVar7;
      if (iVar15 <= iVar7) goto LAB_00250ff2;
      local_68 = uVar14;
      local_40 = uVar12 + 1;
    }
    else {
      iVar7 = FUN_0024fd8c(param_1,uVar11 - 1,iVar4,1,1,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
      iVar7 = iVar6 * ((uint)*(byte *)(iVar19 + ((local_68 - 1) - iVar8)) +
                      (uint)*(byte *)(iVar19 + iVar16)) + iVar7;
      if (iVar7 < iVar15) {
        local_68 = local_68 - 1;
        local_40 = uVar13;
      }
      else {
LAB_00250ff2:
        local_68 = local_34;
        iVar7 = iVar15;
      }
    }
    param_4 = FUN_0024fd8c(param_1,uVar11,uVar22,1,0,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
    param_4 = iVar6 * ((uint)*(byte *)(iVar19 + iVar1) + (uint)*(byte *)(iVar19 + iVar20)) + param_4
    ;
    if (param_4 < iVar7) {
      local_68 = uVar14;
      goto LAB_002508cc;
    }
  }
  else {
    uVar14 = local_68 - 1;
    iVar18 = uVar14 - iVar8;
    iVar1 = FUN_0024fd8c(param_1);
    iVar1 = iVar6 * ((uint)*(byte *)(iVar19 + iVar18) + (uint)*(byte *)(iVar19 + iVar16)) + iVar1;
    if (iVar1 < iVar15) {
      iVar15 = iVar1;
      local_40 = uVar13;
      local_30 = uVar14;
    }
    else {
      local_30 = local_68;
    }
    if (iVar7 + iVar10 < iVar21 + iVar17) {
      iVar7 = FUN_0024fd8c(param_1,uVar11 - 1,uVar22,1,1,param_7,param_8,param_6,param_5,uVar5,uVar3
                           ,uVar9);
      iVar7 = iVar6 * ((uint)*(byte *)(iVar19 + ((uVar12 + 1) - iVar2)) +
                      (uint)*(byte *)(iVar19 + iVar18)) + iVar7;
      if (iVar15 <= iVar7) goto LAB_00251048;
      local_68 = uVar14;
      local_40 = uVar12 + 1;
    }
    else {
      iVar7 = FUN_0024fd8c(param_1,uVar11,iVar4,1,1,param_7,param_8,param_6,param_5,uVar5,uVar3,
                           uVar9);
      iVar7 = iVar6 * ((uint)*(byte *)(iVar19 + ((local_68 + 1) - iVar8)) +
                      (uint)*(byte *)(iVar19 + iVar16)) + iVar7;
      if (iVar7 < iVar15) {
        local_68 = local_68 + 1;
        local_40 = uVar13;
      }
      else {
LAB_00251048:
        local_68 = local_30;
        iVar7 = iVar15;
      }
    }
    param_4 = FUN_0024fd8c(param_1,uVar11 - 1,uVar22,1,0,param_7,param_8,param_6,param_5,uVar5,uVar3
                           ,uVar9);
    param_4 = iVar6 * ((uint)*(byte *)(iVar19 + iVar18) + (uint)*(byte *)(iVar19 + iVar20)) +
              param_4;
    if (param_4 < iVar7) {
      local_68 = uVar14;
      goto LAB_002508cc;
    }
  }
  param_4 = iVar7;
  local_78 = local_40;
LAB_002508cc:
  *param_2 = local_68;
  *param_3 = local_78;
  return param_4;
}
