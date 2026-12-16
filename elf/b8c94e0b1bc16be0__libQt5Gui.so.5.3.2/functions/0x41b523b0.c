// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、VectorShiftRight、__aeabi_ldivmod、FUN_41b52304、FUN_41b5235a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b523b0
// 地址：0x41b523b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b523b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5
                 ,int *param_6,int *param_7,int *param_8,int *param_9,int param_10)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  int local_9c;
  undefined4 local_8c;
  int *local_88;
  undefined4 local_68;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c [2];

  piVar2 = param_7;
  piVar1 = param_5;
  local_88 = param_4;
  if (param_8[1] < param_5[1]) {
    param_10 = -param_10;
    param_7 = param_6;
    param_5 = param_8;
    param_8 = piVar1;
    local_88 = param_9;
    param_6 = piVar2;
    param_9 = param_4;
  }
  iVar13 = param_10;
  uVar22 = param_6[1];
  iVar23 = (int)uVar22 >> 8;
  iVar14 = param_5[1] >> 8;
  uVar12 = ~param_5[1] & 0xff;
  iVar5 = param_8[1] >> 8;
  uVar15 = ~param_8[1] & 0xff;
  uVar6 = local_88[1];
  iVar7 = (int)uVar6 >> 8;
  uVar16 = ~uVar6 & 0xff;
  iVar8 = param_7[1];
  uVar17 = ~uVar22 & 0xff;
  iVar9 = iVar8 >> 8;
  iVar24 = uVar22 - uVar6;
  iVar18 = *param_6;
  uVar10 = param_9[1];
  iVar11 = (int)uVar10 >> 8;
  iVar19 = *local_88;
  iVar20 = iVar18 - iVar19;
  if (uVar6 == uVar22) {
    local_68 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = __aeabi_idiv(iVar20 * 0x100,iVar24);
    local_68 = __aeabi_idiv(iVar13 << 9,iVar24);
  }
  iVar21 = *param_9;
  if (uVar22 == uVar10) {
    local_8c = 0;
  }
  else {
    local_8c = __aeabi_idiv((iVar18 - iVar21) * 0x100,uVar22 - uVar10);
  }
  local_9c = iVar20 * (uVar10 - uVar6) - iVar24 * (iVar21 - iVar19);
  if (local_9c != 0) {
    iVar4 = iVar13 * (uVar10 - uVar22);
    uVar25 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    local_9c = __aeabi_ldivmod((uint)uVar25 << 9,
                               (int)((ulonglong)uVar25 >> 0x20) << 9 | (uint)uVar25 >> 0x17,local_9c
                               ,local_9c >> 0x1f);
  }
  local_2c[0] = -iVar13;
  iVar13 = *param_5;
  iVar4 = *param_8;
  if (iVar4 < iVar13) {
    if ((int)uVar6 < (int)uVar10) {
      local_40 = __aeabi_idiv((iVar18 - iVar21) * uVar17,uVar22 - uVar10);
      local_40 = local_40 + iVar18;
      local_3c = __aeabi_idiv((iVar18 - iVar21) * uVar16,uVar22 - uVar10);
      local_3c = local_3c + iVar19;
      if (iVar7 != iVar23) {
        iVar8 = __aeabi_idiv(uVar12 * iVar20,iVar24);
        local_34 = iVar3 * (iVar23 - iVar14) + iVar13 + iVar8;
        FUN_41b52304(param_1,param_2,param_3,iVar23,iVar7,&local_40,local_8c,&local_34,iVar3,
                     &param_10,0,local_9c);
      }
      if (iVar7 != iVar11) {
        FUN_41b52304(param_1,param_2,param_3,iVar7,iVar11,&local_40,local_8c,&local_3c,local_8c,
                     &param_10,0,local_9c);
      }
      if (iVar9 == iVar11) {
        return;
      }
      iVar13 = __aeabi_idiv((*param_6 - *local_88) * uVar15,param_6[1] - local_88[1]);
      local_38 = iVar3 * (iVar11 - iVar5) + *param_8 + iVar13;
      iVar7 = iVar11;
    }
    else {
      iVar8 = __aeabi_idiv(iVar20 * uVar15,iVar24);
      local_38 = iVar3 * (iVar11 - iVar5) + iVar8 + iVar4;
      iVar5 = __aeabi_idiv(iVar20 * uVar12,iVar24);
      local_34 = iVar3 * (iVar23 - iVar14) + iVar13 + iVar5;
      if (iVar23 != iVar11) {
        local_40 = __aeabi_idiv((iVar18 - iVar21) * uVar17,uVar22 - uVar10);
        local_40 = local_40 + iVar18;
        FUN_41b52304(param_1,param_2,param_3,iVar23,iVar11,&local_40,local_8c,&local_34,iVar3,
                     &param_10,0,local_9c);
      }
      if (iVar7 != iVar11) {
        local_30 = __aeabi_idiv(param_10 * ((param_9[1] | 0xffU) - param_8[1]) * 2,
                                param_6[1] - local_88[1]);
        FUN_41b52304(param_1,param_2,param_3,iVar11,iVar7,&local_38,iVar3,&local_34,iVar3,&local_30,
                     local_68,local_9c);
      }
      if (iVar7 == iVar9) {
        return;
      }
      local_3c = __aeabi_idiv((*param_6 - *param_9) * uVar16,param_6[1] - param_9[1]);
      local_3c = local_3c + *local_88;
    }
    FUN_41b5235a(param_1,param_2,param_3,iVar7,iVar9,&local_38,iVar3,&local_3c,local_8c,local_2c,0,
                 local_9c);
  }
  else {
    if ((int)uVar22 < iVar8) {
      local_40 = __aeabi_idiv((iVar18 - iVar21) * uVar17,uVar22 - uVar10);
      local_40 = local_40 + iVar18;
      local_3c = __aeabi_idiv((iVar18 - iVar21) * uVar16,uVar22 - uVar10);
      local_3c = local_3c + iVar19;
      if (iVar7 != iVar23) {
        iVar8 = __aeabi_idiv(uVar12 * iVar20,iVar24);
        local_38 = iVar3 * (iVar7 - iVar14) + iVar13 + iVar8;
        FUN_41b5235a(param_1,param_2,param_3,iVar7,iVar23,&local_38,iVar3,&local_3c,local_8c,
                     local_2c,0,local_9c);
      }
      if (iVar9 != iVar23) {
        FUN_41b5235a(param_1,param_2,param_3,iVar23,iVar9,&local_40,local_8c,&local_3c,local_8c,
                     local_2c,0,local_9c);
      }
      if (iVar9 == iVar11) {
        return;
      }
      iVar13 = __aeabi_idiv((*param_6 - *local_88) * uVar15,param_6[1] - local_88[1]);
      local_34 = iVar3 * (iVar9 - iVar5) + *param_8 + iVar13;
      iVar23 = iVar9;
    }
    else {
      iVar8 = __aeabi_idiv(iVar20 * uVar12,iVar24);
      local_38 = iVar3 * (iVar7 - iVar14) + iVar13 + iVar8;
      iVar13 = __aeabi_idiv(iVar20 * uVar15,iVar24);
      local_34 = iVar3 * (iVar9 - iVar5) + iVar4 + iVar13;
      if (iVar7 != iVar9) {
        local_3c = __aeabi_idiv((iVar18 - iVar21) * uVar16,uVar22 - uVar10);
        local_3c = local_3c + iVar19;
        FUN_41b5235a(param_1,param_2,param_3,iVar7,iVar9,&local_38,iVar3,&local_3c,local_8c,local_2c
                     ,0,local_9c);
      }
      if (iVar9 != iVar23) {
        local_30 = __aeabi_idiv(param_10 * ((param_7[1] | 0xffU) - param_8[1]) * 2,
                                param_6[1] - local_88[1]);
        FUN_41b5235a(param_1,param_2,param_3,iVar9,iVar23,&local_38,iVar3,&local_34,iVar3,&local_30,
                     local_68,local_9c);
      }
      if (iVar23 == iVar11) {
        return;
      }
      iVar13 = *param_6;
      local_40 = __aeabi_idiv((iVar13 - *param_9) * uVar17,param_6[1] - param_9[1]);
      local_40 = local_40 + iVar13;
    }
    FUN_41b52304(param_1,param_2,param_3,iVar23,iVar11,&local_40,local_8c,&local_34,iVar3,&param_10,
                 0,local_9c);
  }
  return;
}
