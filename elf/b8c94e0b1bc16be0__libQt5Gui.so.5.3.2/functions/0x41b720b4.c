// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7062c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b720b4
// 地址：0x41b720b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b720b4(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint *puVar22;
  int *local_6c;
  int *local_68;
  int *local_60;
  undefined4 *local_5c;
  int *local_58;
  uint *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  uint *local_3c;
  uint *local_38;
  undefined4 *local_30;

  iVar10 = *param_1;
  iVar6 = param_1[1];
  iVar11 = param_1[2];
  param_7 = param_3 + param_7;
  iVar15 = param_1[4];
  iVar12 = param_1[3];
  param_4 = param_4 * 4;
  param_6 = param_9 * param_6;
  if (iVar15 == 3) {
    local_68 = (int *)(param_2 + (param_6 + param_5) * 4);
    iVar15 = param_10 * 4 + 4;
    local_6c = (int *)(iVar12 + param_4);
    local_58 = (int *)(iVar6 + param_4);
    for (iVar20 = 0; iVar20 < param_8; iVar20 = iVar20 + 1) {
      iVar6 = *local_58;
      local_48 = (uint *)((int)local_68 + -4);
      if (*local_6c < 1) {
        for (iVar12 = param_3; iVar12 < param_7; iVar12 = iVar12 + 1) {
          iVar7 = *(int *)(iVar11 + iVar12 * 4);
          iVar4 = *(int *)(iVar10 + iVar12 * 4);
          uVar1 = *(uint *)(iVar6 + iVar4 * 4);
          if (0 < iVar7) {
            uVar16 = *(uint *)(iVar6 + iVar4 * 4 + 4);
            iVar4 = 0x100 - iVar7;
            uVar1 = FUN_41b7062c((int)(iVar4 * ((uVar1 & 0xffffff) >> 0x10) +
                                      iVar7 * ((uVar16 & 0xffffff) >> 0x10)) >> 8,
                                 (int)(iVar4 * ((uVar1 & 0xffff) >> 8) +
                                      iVar7 * ((uVar16 & 0xffff) >> 8)) >> 8,
                                 (int)(iVar4 * (uVar1 & 0xff) + iVar7 * (uVar16 & 0xff)) >> 8,
                                 (int)(iVar4 * (uVar1 >> 0x18) + iVar7 * (uVar16 >> 0x18)) >> 8);
          }
          local_48 = local_48 + 1;
          *local_48 = uVar1;
        }
      }
      else {
        for (iVar12 = param_3; iVar12 < param_7; iVar12 = iVar12 + 1) {
          iVar14 = *(int *)(iVar11 + iVar12 * 4);
          iVar17 = *local_6c;
          iVar7 = *(int *)(iVar10 + iVar12 * 4);
          iVar21 = 0x100 - iVar17;
          iVar4 = iVar6 + iVar7 * 4;
          uVar16 = *(uint *)(iVar6 + iVar7 * 4);
          uVar19 = (uVar16 & 0xffffff) >> 0x10;
          uVar1 = (uVar16 & 0xffff) >> 8;
          if (iVar14 < 1) {
            uVar5 = *(uint *)(iVar4 + param_10 * 4);
            iVar7 = (int)(uVar1 * iVar21 + iVar17 * ((uVar5 & 0xffff) >> 8)) >> 8;
            iVar3 = (int)((uVar16 & 0xff) * iVar21 + iVar17 * (uVar5 & 0xff)) >> 8;
            iVar4 = (int)(uVar19 * iVar21 + iVar17 * ((uVar5 & 0xffffff) >> 0x10)) >> 8;
            iVar14 = (int)((uVar16 >> 0x18) * iVar21 + iVar17 * (uVar5 >> 0x18)) >> 8;
          }
          else {
            iVar13 = 0x100 - iVar14;
            uVar5 = *(uint *)(iVar4 + 4);
            uVar8 = *(uint *)(iVar4 + iVar15);
            uVar9 = *(uint *)(iVar4 + iVar15 + -4);
            iVar4 = (int)(iVar17 * (iVar14 * ((uVar8 & 0xffffff) >> 0x10) +
                                   iVar13 * ((uVar9 & 0xffffff) >> 0x10)) +
                         iVar21 * (uVar19 * iVar13 + iVar14 * ((uVar5 & 0xffffff) >> 0x10))) >> 0x10
            ;
            iVar7 = (int)(iVar17 * (iVar14 * ((uVar8 & 0xffff) >> 8) +
                                   iVar13 * ((uVar9 & 0xffff) >> 8)) +
                         iVar21 * (uVar1 * iVar13 + iVar14 * ((uVar5 & 0xffff) >> 8))) >> 0x10;
            iVar3 = (int)(iVar17 * (iVar14 * (uVar8 & 0xff) + iVar13 * (uVar9 & 0xff)) +
                         iVar21 * ((uVar16 & 0xff) * iVar13 + iVar14 * (uVar5 & 0xff))) >> 0x10;
            iVar14 = (int)(iVar17 * (iVar14 * (uVar8 >> 0x18) + iVar13 * (uVar9 >> 0x18)) +
                          iVar21 * ((uVar16 >> 0x18) * iVar13 + iVar14 * (uVar5 >> 0x18))) >> 0x10;
          }
          uVar1 = FUN_41b7062c(iVar4,iVar7,iVar3,iVar14);
          local_48 = local_48 + 1;
          *local_48 = uVar1;
        }
      }
      local_68 = (int *)((int)local_68 + param_9 * 4);
      local_6c = local_6c + 1;
      local_58 = local_58 + 1;
    }
  }
  else if (iVar15 == 1) {
    local_48 = (uint *)(param_2 + (param_6 + param_5) * 4);
    local_58 = (int *)(iVar6 + param_4);
    local_3c = (uint *)(iVar12 + param_4);
    for (local_5c = (undefined4 *)0x0; (int)local_5c < param_8;
        local_5c = (undefined4 *)((int)local_5c + 1)) {
      iVar12 = (int)*local_3c >> 0x10;
      uVar1 = *local_3c & 0xffff;
      local_40 = local_48;
      for (iVar6 = param_3; iVar6 < param_7; iVar6 = iVar6 + 1) {
        iVar14 = *local_58;
        iVar7 = *(int *)(iVar10 + iVar6 * 4);
        puVar18 = (uint *)(iVar14 + iVar7 * 4);
        uVar16 = *(uint *)(iVar14 + iVar7 * 4);
        local_6c = (int *)(uVar1 * ((uVar16 & 0xffffff) >> 0x10));
        iVar20 = uVar1 * ((uVar16 & 0xffff) >> 8);
        iVar4 = uVar1 * (uVar16 & 0xff);
        local_68 = (int *)(uVar1 * (uVar16 >> 0x18));
        iVar17 = 0x4000 - uVar1;
        for (iVar15 = iVar17; iVar12 < iVar15; iVar15 = iVar15 - iVar12) {
          puVar18 = puVar18 + param_10;
          uVar16 = *puVar18;
          local_6c = (int *)(iVar12 * ((uVar16 & 0xffffff) >> 0x10) + (int)local_6c);
          iVar20 = iVar12 * ((uVar16 & 0xffff) >> 8) + iVar20;
          iVar4 = iVar12 * (uVar16 & 0xff) + iVar4;
          local_68 = (int *)(iVar12 * (uVar16 >> 0x18) + (int)local_68);
        }
        if (0 < iVar15) {
          uVar16 = puVar18[param_10];
          local_6c = (int *)(iVar15 * ((uVar16 & 0xffffff) >> 0x10) + (int)local_6c);
          iVar20 = iVar15 * ((uVar16 & 0xffff) >> 8) + iVar20;
          iVar4 = iVar15 * (uVar16 & 0xff) + iVar4;
          local_68 = (int *)(iVar15 * (uVar16 >> 0x18) + (int)local_68);
        }
        iVar15 = *(int *)(iVar11 + iVar6 * 4);
        if (iVar15 < 1) {
          iVar20 = iVar20 >> 4;
          iVar4 = iVar4 >> 4;
          iVar7 = (int)local_6c >> 4;
          iVar15 = (int)local_68 >> 4;
        }
        else {
          iVar7 = iVar7 * 4 + 4;
          puVar18 = (uint *)(iVar14 + iVar7);
          uVar16 = *(uint *)(iVar14 + iVar7);
          iVar7 = uVar1 * ((uVar16 & 0xffffff) >> 0x10);
          iVar14 = uVar1 * ((uVar16 & 0xffff) >> 8);
          iVar21 = uVar1 * (uVar16 & 0xff);
          iVar3 = uVar1 * (uVar16 >> 0x18);
          for (; iVar12 < iVar17; iVar17 = iVar17 - iVar12) {
            puVar18 = puVar18 + param_10;
            uVar16 = *puVar18;
            iVar7 = iVar12 * ((uVar16 & 0xffffff) >> 0x10) + iVar7;
            iVar14 = iVar12 * ((uVar16 & 0xffff) >> 8) + iVar14;
            iVar21 = iVar12 * (uVar16 & 0xff) + iVar21;
            iVar3 = iVar12 * (uVar16 >> 0x18) + iVar3;
          }
          if (0 < iVar17) {
            uVar16 = puVar18[param_10];
            iVar7 = iVar17 * ((uVar16 & 0xffffff) >> 0x10) + iVar7;
            iVar14 = iVar17 * ((uVar16 & 0xffff) >> 8) + iVar14;
            iVar21 = iVar17 * (uVar16 & 0xff) + iVar21;
            iVar3 = iVar17 * (uVar16 >> 0x18) + iVar3;
          }
          iVar17 = 0x100 - iVar15;
          iVar7 = iVar7 * iVar15 + (int)local_6c * iVar17 >> 0xc;
          iVar20 = iVar14 * iVar15 + iVar20 * iVar17 >> 0xc;
          iVar4 = iVar21 * iVar15 + iVar4 * iVar17 >> 0xc;
          iVar15 = iVar3 * iVar15 + (int)local_68 * iVar17 >> 0xc;
        }
        uVar2 = FUN_41b7062c(iVar7 >> 10,iVar20 >> 10,iVar4 >> 10,iVar15 >> 10);
        *local_40 = uVar2;
        local_40 = local_40 + 1;
      }
      local_48 = local_48 + param_9;
      local_58 = local_58 + 1;
      local_3c = local_3c + 1;
    }
  }
  else if (iVar15 == 2) {
    local_5c = (undefined4 *)(param_2 + (param_6 + param_5) * 4);
    local_60 = (int *)(iVar12 + param_4);
    local_68 = (int *)(iVar6 + param_4);
    for (local_58 = (int *)0x0; (int)local_58 < param_8; local_58 = (int *)((int)local_58 + 1)) {
      local_48 = local_5c;
      for (iVar6 = param_3; iVar6 < param_7; iVar6 = iVar6 + 1) {
        uVar16 = *(uint *)(iVar11 + iVar6 * 4);
        iVar12 = (int)uVar16 >> 0x10;
        uVar16 = uVar16 & 0xffff;
        iVar21 = *local_68;
        iVar17 = *(int *)(iVar10 + iVar6 * 4);
        uVar1 = *(uint *)(iVar21 + iVar17 * 4);
        puVar18 = (uint *)(iVar21 + iVar17 * 4);
        iVar20 = uVar16 * ((uVar1 & 0xffffff) >> 0x10);
        iVar4 = uVar16 * ((uVar1 & 0xffff) >> 8);
        iVar7 = uVar16 * (uVar1 & 0xff);
        iVar14 = uVar16 * (uVar1 >> 0x18);
        iVar3 = 0x4000 - uVar16;
        for (iVar15 = iVar3; iVar12 < iVar15; iVar15 = iVar15 - iVar12) {
          puVar18 = puVar18 + 1;
          uVar1 = *puVar18;
          iVar20 = iVar12 * ((uVar1 & 0xffffff) >> 0x10) + iVar20;
          iVar4 = iVar12 * ((uVar1 & 0xffff) >> 8) + iVar4;
          iVar7 = iVar12 * (uVar1 & 0xff) + iVar7;
          iVar14 = iVar12 * (uVar1 >> 0x18) + iVar14;
        }
        if (0 < iVar15) {
          uVar1 = puVar18[1];
          iVar20 = iVar15 * ((uVar1 & 0xffffff) >> 0x10) + iVar20;
          iVar4 = iVar15 * ((uVar1 & 0xffff) >> 8) + iVar4;
          iVar7 = iVar15 * (uVar1 & 0xff) + iVar7;
          iVar14 = iVar15 * (uVar1 >> 0x18) + iVar14;
        }
        iVar15 = *local_60;
        if (iVar15 < 1) {
          iVar20 = iVar20 >> 4;
          iVar4 = iVar4 >> 4;
          iVar7 = iVar7 >> 4;
          iVar14 = iVar14 >> 4;
        }
        else {
          puVar18 = (uint *)(iVar21 + (iVar17 + param_10) * 4);
          uVar1 = *(uint *)(iVar21 + (iVar17 + param_10) * 4);
          iVar17 = uVar16 * ((uVar1 & 0xffffff) >> 0x10);
          iVar21 = uVar16 * ((uVar1 & 0xffff) >> 8);
          iVar13 = uVar16 * (uVar1 & 0xff);
          local_6c = (int *)(uVar16 * (uVar1 >> 0x18));
          for (; iVar12 < iVar3; iVar3 = iVar3 - iVar12) {
            puVar18 = puVar18 + 1;
            uVar1 = *puVar18;
            iVar17 = iVar12 * ((uVar1 & 0xffffff) >> 0x10) + iVar17;
            iVar21 = iVar12 * ((uVar1 & 0xffff) >> 8) + iVar21;
            iVar13 = iVar12 * (uVar1 & 0xff) + iVar13;
            local_6c = (int *)(iVar12 * (uVar1 >> 0x18) + (int)local_6c);
          }
          if (0 < iVar3) {
            uVar1 = puVar18[1];
            iVar17 = iVar3 * ((uVar1 & 0xffffff) >> 0x10) + iVar17;
            iVar21 = iVar3 * ((uVar1 & 0xffff) >> 8) + iVar21;
            iVar13 = iVar3 * (uVar1 & 0xff) + iVar13;
            local_6c = (int *)(iVar3 * (uVar1 >> 0x18) + (int)local_6c);
          }
          iVar12 = 0x100 - iVar15;
          iVar20 = iVar17 * iVar15 + iVar20 * iVar12 >> 0xc;
          iVar4 = iVar21 * iVar15 + iVar4 * iVar12 >> 0xc;
          iVar7 = iVar13 * iVar15 + iVar7 * iVar12 >> 0xc;
          iVar14 = (int)local_6c * iVar15 + iVar14 * iVar12 >> 0xc;
        }
        uVar2 = FUN_41b7062c(iVar20 >> 10,iVar4 >> 10,iVar7 >> 10,iVar14 >> 10);
        *local_48 = uVar2;
        local_48 = local_48 + 1;
      }
      local_5c = local_5c + param_9;
      local_60 = local_60 + 1;
      local_68 = local_68 + 1;
    }
  }
  else {
    local_44 = (undefined4 *)(param_2 + (param_6 + param_5) * 4);
    local_3c = (uint *)(iVar6 + param_4);
    local_38 = (uint *)(iVar12 + param_4);
    for (local_40 = (undefined4 *)0x0; (int)local_40 < param_8;
        local_40 = (undefined4 *)((int)local_40 + 1)) {
      iVar12 = (int)*local_38 >> 0x10;
      uVar1 = *local_38 & 0xffff;
      local_30 = local_44;
      for (iVar6 = param_3; iVar6 < param_7; iVar6 = iVar6 + 1) {
        uVar19 = *(uint *)(iVar11 + iVar6 * 4);
        iVar14 = (int)uVar19 >> 0x10;
        uVar19 = uVar19 & 0xffff;
        iVar15 = *(int *)(iVar10 + iVar6 * 4);
        puVar18 = (uint *)(*local_3c + iVar15 * 4);
        uVar16 = *(uint *)(*local_3c + iVar15 * 4);
        iVar20 = uVar19 * ((uVar16 & 0xffffff) >> 0x10);
        iVar17 = uVar19 * ((uVar16 & 0xffff) >> 8);
        iVar4 = uVar19 * (uVar16 & 0xff);
        iVar7 = uVar19 * (uVar16 >> 0x18);
        local_6c = (int *)(0x4000 - uVar19);
        puVar22 = puVar18;
        for (iVar15 = (int)local_6c; puVar22 = puVar22 + 1, iVar14 < iVar15;
            iVar15 = iVar15 - iVar14) {
          uVar16 = *puVar22;
          iVar20 = iVar14 * ((uVar16 & 0xffffff) >> 0x10) + iVar20;
          iVar17 = iVar14 * ((uVar16 & 0xffff) >> 8) + iVar17;
          iVar4 = iVar14 * (uVar16 & 0xff) + iVar4;
          iVar7 = iVar14 * (uVar16 >> 0x18) + iVar7;
        }
        if (0 < iVar15) {
          uVar16 = *puVar22;
          iVar20 = iVar15 * ((uVar16 & 0xffffff) >> 0x10) + iVar20;
          iVar17 = iVar15 * ((uVar16 & 0xffff) >> 8) + iVar17;
          iVar4 = iVar15 * (uVar16 & 0xff) + iVar4;
          iVar7 = iVar15 * (uVar16 >> 0x18) + iVar7;
        }
        local_60 = (int *)(uVar1 * (iVar20 >> 5));
        local_58 = (int *)(uVar1 * (iVar4 >> 5));
        iVar15 = uVar1 * (iVar7 >> 5);
        local_5c = (undefined4 *)((iVar17 >> 5) * uVar1);
        for (iVar20 = 0x4000 - uVar1; puVar18 = puVar18 + param_10, iVar12 < iVar20;
            iVar20 = iVar20 - iVar12) {
          uVar16 = *puVar18;
          iVar3 = uVar19 * ((uVar16 & 0xffffff) >> 0x10);
          iVar21 = uVar19 * ((uVar16 & 0xffff) >> 8);
          iVar7 = uVar19 * (uVar16 & 0xff);
          iVar17 = uVar19 * (uVar16 >> 0x18);
          puVar22 = puVar18;
          for (iVar4 = (int)local_6c; puVar22 = puVar22 + 1, iVar14 < iVar4; iVar4 = iVar4 - iVar14)
          {
            uVar16 = *puVar22;
            iVar3 = iVar14 * ((uVar16 & 0xffffff) >> 0x10) + iVar3;
            iVar21 = iVar14 * ((uVar16 & 0xffff) >> 8) + iVar21;
            iVar7 = iVar14 * (uVar16 & 0xff) + iVar7;
            iVar17 = iVar14 * (uVar16 >> 0x18) + iVar17;
          }
          if (0 < iVar4) {
            uVar16 = *puVar22;
            iVar3 = iVar4 * ((uVar16 & 0xffffff) >> 0x10) + iVar3;
            iVar21 = iVar4 * ((uVar16 & 0xffff) >> 8) + iVar21;
            iVar7 = iVar4 * (uVar16 & 0xff) + iVar7;
            iVar17 = iVar4 * (uVar16 >> 0x18) + iVar17;
          }
          iVar15 = iVar12 * (iVar17 >> 5) + iVar15;
          local_60 = (int *)(iVar12 * (iVar3 >> 5) + (int)local_60);
          local_5c = (undefined4 *)(iVar12 * (iVar21 >> 5) + (int)local_5c);
          local_58 = (int *)(iVar12 * (iVar7 >> 5) + (int)local_58);
        }
        if (0 < iVar20) {
          uVar16 = *puVar18;
          iVar21 = uVar19 * ((uVar16 & 0xffffff) >> 0x10);
          iVar4 = uVar19 * ((uVar16 & 0xffff) >> 8);
          iVar7 = uVar19 * (uVar16 & 0xff);
          iVar17 = (uVar16 >> 0x18) * uVar19;
          for (; puVar18 = puVar18 + 1, iVar14 < (int)local_6c;
              local_6c = (int *)((int)local_6c - iVar14)) {
            uVar16 = *puVar18;
            iVar21 = iVar14 * ((uVar16 & 0xffffff) >> 0x10) + iVar21;
            iVar4 = iVar14 * ((uVar16 & 0xffff) >> 8) + iVar4;
            iVar7 = iVar14 * (uVar16 & 0xff) + iVar7;
            iVar17 = iVar14 * (uVar16 >> 0x18) + iVar17;
          }
          if (0 < (int)local_6c) {
            uVar16 = *puVar18;
            iVar21 = (int)local_6c * ((uVar16 & 0xffffff) >> 0x10) + iVar21;
            iVar4 = (int)local_6c * ((uVar16 & 0xffff) >> 8) + iVar4;
            iVar7 = (int)local_6c * (uVar16 & 0xff) + iVar7;
            iVar17 = (int)local_6c * (uVar16 >> 0x18) + iVar17;
          }
          local_60 = (int *)(iVar20 * (iVar21 >> 5) + (int)local_60);
          iVar15 = iVar20 * (iVar17 >> 5) + iVar15;
          local_5c = (undefined4 *)(iVar20 * (iVar4 >> 5) + (int)local_5c);
          local_58 = (int *)(iVar20 * (iVar7 >> 5) + (int)local_58);
        }
        uVar2 = FUN_41b7062c((int)local_60 >> 0x17,(int)local_5c >> 0x17,(int)local_58 >> 0x17,
                             iVar15 >> 0x17);
        *local_30 = uVar2;
        local_30 = local_30 + 1;
      }
      local_44 = local_44 + param_9;
      local_3c = local_3c + 1;
      local_38 = local_38 + 1;
    }
  }
  return;
}
