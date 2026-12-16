// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、__aeabi_ldivmod、FUN_41b52980、FUN_41b529e2、FUN_41b51c60，操作全局量 LAB_41b52d16，根据条件分支处理。
// 名称：FUN_41b52a44
// 地址：0x41b52a44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b52a44(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5,
                 int *param_6,int param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  undefined4 local_68;
  undefined4 local_64;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar16 = param_4[1];
  iVar15 = *param_4;
  iVar5 = param_5[1];
  uVar18 = iVar5 >> 8;
  if ((int)param_3 <= iVar5 >> 8) {
    uVar18 = param_3;
  }
  uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
  iVar6 = param_6[1];
  uVar7 = iVar6 >> 8;
  if ((int)param_3 <= iVar6 >> 8) {
    uVar7 = param_3;
  }
  uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
  uVar17 = iVar16 >> 8;
  if ((int)param_3 <= iVar16 >> 8) {
    uVar17 = param_3;
  }
  uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
  iVar8 = (uVar18 * 0x100 - iVar5) + 0xff;
  iVar9 = (uVar7 * 0x100 - iVar6) + 0xff;
  iVar10 = uVar17 * 0x100 + 0xff;
  iVar21 = iVar10 - iVar16;
  local_38 = 0;
  local_34 = 0;
  iVar20 = iVar5 - iVar16;
  iVar11 = *param_5;
  iVar12 = iVar11 - iVar15;
  if (iVar5 == iVar16) {
    local_68 = 0;
  }
  else {
    local_68 = __aeabi_idiv(iVar12 * 0x100,iVar20);
    local_38 = __aeabi_idiv(iVar12 * iVar21,iVar20);
    local_38 = local_38 + iVar15;
  }
  iVar19 = iVar6 - iVar16;
  iVar13 = *param_6;
  iVar14 = iVar13 - iVar15;
  if (iVar6 == iVar16) {
    local_64 = 0;
  }
  else {
    local_64 = __aeabi_idiv(iVar14 * 0x100,iVar19);
    local_34 = __aeabi_idiv(iVar14 * iVar21,iVar19);
    local_34 = iVar15 + local_34;
  }
  iVar15 = iVar14 * iVar20 - iVar12 * iVar19;
  uVar2 = 0;
  if (iVar15 != 0) {
    uVar1 = param_7 * (iVar5 - iVar6);
    uVar2 = __aeabi_ldivmod(uVar1 * 0x100,((int)uVar1 >> 0x1f) << 8 | uVar1 >> 0x18,iVar15,
                            iVar15 >> 0x1f);
  }
  iVar15 = param_7;
  if ((int)uVar7 < (int)uVar17) {
    if ((int)uVar18 < (int)uVar17) {
      iVar5 = param_7 << 8;
      if ((int)uVar7 < (int)uVar18) {
        local_2c[0] = __aeabi_idiv(param_7 * iVar21,iVar20);
        piVar23 = &local_34;
        uVar4 = uVar2;
        uVar3 = __aeabi_idiv(iVar5,iVar20);
        FUN_41b52980(param_1,param_2,param_3,uVar18,uVar17,&local_38,local_68,piVar23,local_64,
                     local_2c,uVar3,uVar4);
        iVar6 = *param_5;
        iVar5 = param_6[1];
        iVar16 = iVar6 - *param_6;
        iVar15 = param_5[1];
        local_38 = __aeabi_idiv(iVar16 * iVar8);
        uVar3 = 0;
        puVar24 = &param_7;
        local_38 = local_38 + iVar6;
        uVar4 = __aeabi_idiv(iVar16 * 0x100,iVar15 - iVar5);
        FUN_41b52980(param_1,param_2,param_3,uVar7,uVar18,&local_38,uVar4,piVar23,local_64,puVar24,
                     uVar3,uVar2);
        return;
      }
      local_2c[0] = __aeabi_idiv(param_7 * iVar21,iVar19);
      uVar4 = uVar2;
      uVar3 = __aeabi_idiv(iVar5,iVar19);
      FUN_41b529e2(param_1,param_2,param_3,uVar7,uVar17,&local_38,local_68,&local_34,local_64,
                   local_2c,uVar3,uVar4);
      if (uVar18 == uVar7) {
        return;
      }
      iVar6 = *param_6;
      iVar5 = param_6[1];
      iVar15 = param_5[1];
      iVar16 = *param_5 - iVar6;
      local_34 = __aeabi_idiv(iVar16 * iVar9);
      uVar3 = 0;
      puVar24 = &param_7;
      local_34 = local_34 + iVar6;
      uVar4 = __aeabi_idiv(iVar16 * 0x100,iVar15 - iVar5);
      FUN_41b529e2(param_1,param_2,param_3,uVar18,uVar7,&local_38,local_68,&local_34,uVar4,puVar24,
                   uVar3,uVar2);
      return;
    }
    uVar4 = __aeabi_idiv((iVar11 - iVar13) * 0x100,iVar5 - iVar6);
    local_30 = __aeabi_idiv((iVar11 - iVar13) * (iVar10 - iVar6),iVar5 - iVar6);
    puVar24 = &param_7;
    local_30 = local_30 + iVar13;
    local_2c[0] = local_30;
    FUN_41b52980(param_1,param_2,param_3,uVar7,uVar17,&local_30,uVar4,&local_34,local_64,puVar24,0,
                 uVar2);
    if (uVar18 == uVar17) {
      return;
    }
    uVar3 = 0;
    piVar23 = &local_38;
    piVar22 = local_2c;
    uVar7 = uVar17;
LAB_41b52d16:
    FUN_41b51c60(param_1,param_2,param_3,uVar7,uVar18,piVar22,uVar4,piVar23,local_68,puVar24,uVar3,
                 uVar2);
  }
  else {
    if ((int)uVar18 < (int)uVar17) {
      uVar4 = __aeabi_idiv((iVar11 - iVar13) * 0x100,iVar5 - iVar6);
      local_30 = __aeabi_idiv((iVar11 - iVar13) * (iVar10 - iVar5),iVar5 - iVar6);
      puVar24 = &param_7;
      local_30 = local_30 + iVar11;
      local_2c[0] = local_30;
      FUN_41b529e2(param_1,param_2,param_3,uVar18,uVar17,&local_38,local_68,&local_30,uVar4,puVar24,
                   0,uVar2);
      if (uVar7 == uVar17) {
        return;
      }
      piVar23 = local_2c;
      uVar3 = 0;
      uVar18 = uVar17;
    }
    else {
      if ((int)uVar7 < (int)uVar18) {
        if (uVar7 != uVar17) {
          local_2c[0] = __aeabi_idiv(iVar21 * param_7,iVar19);
          uVar4 = uVar2;
          uVar3 = __aeabi_idiv(iVar15 << 8,iVar19);
          FUN_41b51c60(param_1,param_2,param_3,uVar17,uVar7,&local_34,local_64,&local_38,local_68,
                       local_2c,uVar3,uVar4);
        }
        iVar6 = *param_6;
        iVar5 = param_6[1];
        iVar15 = param_5[1];
        iVar16 = *param_5 - iVar6;
        local_34 = __aeabi_idiv(iVar16 * iVar9,iVar15 - iVar5);
        uVar3 = 0;
        puVar24 = &param_7;
        piVar23 = &local_38;
        local_34 = local_34 + iVar6;
        uVar4 = __aeabi_idiv(iVar16 * 0x100,iVar15 - iVar5);
        piVar22 = &local_34;
        goto LAB_41b52d16;
      }
      if (uVar18 != uVar17) {
        local_2c[0] = __aeabi_idiv(iVar21 * param_7,iVar20);
        uVar4 = uVar2;
        uVar3 = __aeabi_idiv(iVar15 << 8,iVar20);
        FUN_41b51cba(param_1,param_2,param_3,uVar17,uVar18,&local_34,local_64,&local_38,local_68,
                     local_2c,uVar3,uVar4);
      }
      if (uVar18 == uVar7) {
        return;
      }
      iVar6 = *param_5;
      iVar5 = param_6[1];
      iVar16 = iVar6 - *param_6;
      iVar15 = param_5[1];
      local_38 = __aeabi_idiv(iVar16 * iVar8,iVar15 - iVar5);
      uVar3 = 0;
      puVar24 = &param_7;
      local_38 = local_38 + iVar6;
      uVar4 = __aeabi_idiv(iVar16 * 0x100,iVar15 - iVar5);
      piVar23 = &local_38;
    }
    FUN_41b51cba(param_1,param_2,param_3,uVar18,uVar7,&local_34,local_64,piVar23,uVar4,puVar24,uVar3
                 ,uVar2);
  }
  return;
}
