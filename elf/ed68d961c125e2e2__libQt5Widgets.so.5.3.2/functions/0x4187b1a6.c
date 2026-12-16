// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41878700、malloc、memset、FUN_4187c7e8、FUN_4187a96c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187b1a6
// 地址：0x4187b1a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187b1a6(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  QLayout *this;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 local_1c58;
  undefined4 uStack_1c54;
  undefined4 local_1c50;
  undefined4 uStack_1c4c;
  int local_1c48;
  int local_1c44;
  undefined1 *local_1c40;
  undefined1 auStack_1c38 [1024];
  int iStack_1838;
  int local_1834;
  undefined4 *local_1830;
  undefined4 auStack_1828 [1537];

  if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1d) < 0) {
    this = *(QLayout **)(param_1 + 4);
    iVar14 = param_1 + 0x78;
    *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) & 0xf7;
    for (iVar13 = 0; iVar13 < *(int *)(param_1 + 0x70); iVar13 = iVar13 + 1) {
      puVar3 = (undefined4 *)FUN_41878700(iVar14,iVar13);
      iVar16 = *(int *)(param_1 + 0x84);
      iVar6 = *(int *)(param_1 + 0x8c);
      iVar9 = *(int *)(iVar16 + 0xc) + iVar13 * 4;
      iVar11 = *(int *)(iVar6 + 0xc) + iVar13 * 4;
      uVar18 = *(undefined4 *)(iVar6 + iVar11);
      *puVar3 = *(undefined4 *)(iVar16 + iVar9);
      puVar3[1] = uVar18;
      puVar3[2] = 0x7ffff;
      puVar3[3] = uVar18;
      puVar3[5] = 0;
      iVar9 = *(int *)(iVar16 + iVar9);
      *(undefined2 *)(puVar3 + 4) = 0x100;
      if (iVar9 == 0) {
        uVar18 = *(undefined4 *)(iVar6 + iVar11);
      }
      else {
        uVar18 = 0x7ffff;
      }
      iVar6 = FUN_41878700(iVar14,iVar13);
      *(undefined4 *)(iVar6 + 8) = uVar18;
    }
    iVar13 = param_1 + 0x7c;
    for (iVar6 = 0; iVar9 = *(int *)(param_1 + 0x74), iVar6 < iVar9; iVar6 = iVar6 + 1) {
      puVar3 = (undefined4 *)FUN_41878700(iVar13,iVar6);
      iVar17 = *(int *)(param_1 + 0x88);
      iVar9 = *(int *)(param_1 + 0x90);
      iVar11 = *(int *)(iVar17 + 0xc) + iVar6 * 4;
      iVar16 = *(int *)(iVar9 + 0xc) + iVar6 * 4;
      uVar18 = *(undefined4 *)(iVar9 + iVar16);
      *puVar3 = *(undefined4 *)(iVar17 + iVar11);
      puVar3[1] = uVar18;
      puVar3[2] = 0x7ffff;
      puVar3[3] = uVar18;
      puVar3[5] = 0;
      iVar11 = *(int *)(iVar17 + iVar11);
      *(undefined2 *)(puVar3 + 4) = 0x100;
      if (iVar11 == 0) {
        uVar18 = *(undefined4 *)(iVar9 + iVar16);
      }
      else {
        uVar18 = 0x7ffff;
      }
      iVar9 = FUN_41878700(iVar13,iVar6);
      *(undefined4 *)(iVar9 + 8) = uVar18;
    }
    local_1830 = auStack_1828;
    iVar6 = *(int *)(*(int *)(param_1 + 0x94) + 0xc) - *(int *)(*(int *)(param_1 + 0x94) + 8);
    local_1834 = iVar6;
    if (iVar6 < 0x101) {
      iStack_1838 = 0x100;
    }
    else {
      local_1830 = malloc(iVar6 * 0x18);
      iStack_1838 = iVar6;
    }
    puVar3 = local_1830 + iVar6 * 6;
    while (local_1830 != puVar3) {
      puVar3[-6] = 0xffffffff;
      puVar3[-5] = 0xffffffff;
      puVar3[-4] = 0xffffffff;
      puVar3[-3] = 0xffffffff;
      puVar3[-2] = 0xffffffff;
      puVar3[-1] = 0xffffffff;
      puVar3 = puVar3 + -6;
    }
    iVar9 = *(int *)(param_1 + 0x70) * iVar9;
    local_1c44 = iVar9;
    if (iVar9 < 0x101) {
      local_1c40 = auStack_1c38;
      local_1c48 = 0x100;
    }
    else {
      local_1c40 = malloc(iVar9 * 4);
      local_1c48 = iVar9;
    }
    memset(local_1c40,0,iVar9 * 4);
    bVar1 = false;
    for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
      puVar4 = (undefined4 *)FUN_4187c7e8(param_1 + 0x94,iVar9);
      puVar3 = local_1830;
      puVar4 = (undefined4 *)*puVar4;
      FUN_4187a96c(&local_1c58,*puVar4);
      puVar2 = local_1830;
      uVar18 = uStack_1c54;
      puVar3[iVar9 * 6] = local_1c58;
      (puVar3 + iVar9 * 6)[1] = uVar18;
      FUN_4187a95e(&local_1c58,*puVar4);
      puVar3 = local_1830;
      uVar18 = uStack_1c54;
      puVar2[iVar9 * 6 + 2] = local_1c58;
      puVar2[iVar9 * 6 + 3] = uVar18;
      (**(code **)(*(int *)*puVar4 + 0x10))(&local_1c50);
      uVar18 = uStack_1c4c;
      puVar3[iVar9 * 6 + 4] = local_1c50;
      puVar3[iVar9 * 6 + 5] = uVar18;
      iVar11 = FUN_4187a980(*puVar4);
      if (iVar11 != 0) {
        *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) | 8;
      }
      iVar11 = puVar4[3];
      if (iVar11 < 0) {
        iVar11 = *(int *)(param_1 + 0x70) + -1;
      }
      if (puVar4[1] == iVar11) {
        FUN_4187ad8c(param_1,puVar4,local_1830 + iVar9 * 6,1,0);
      }
      else {
        FUN_4187b03a(iVar14);
        bVar1 = true;
      }
      iVar11 = puVar4[4];
      if (iVar11 < 0) {
        iVar11 = *(int *)(param_1 + 0x74) + -1;
      }
      if (puVar4[2] == iVar11) {
        FUN_4187ad8c(param_1,puVar4,local_1830 + iVar9 * 6,0,1);
      }
      else {
        FUN_4187b03a(iVar13);
        bVar1 = true;
      }
      uVar7 = puVar4[3];
      iVar11 = puVar4[1];
      uVar8 = uVar7 & ~((int)uVar7 >> 0x20);
      if ((int)uVar7 < 0) {
        uVar8 = *(int *)(param_1 + 0x70) - 1;
      }
      for (; iVar11 <= (int)uVar8; iVar11 = iVar11 + 1) {
        iVar17 = *(int *)(param_1 + 0x74);
        uVar19 = puVar4[4];
        iVar16 = puVar4[2];
        uVar7 = uVar19 & ~((int)uVar19 >> 0x20);
        if ((int)uVar19 < 0) {
          uVar7 = iVar17 - 1;
        }
        for (; iVar16 <= (int)uVar7; iVar16 = iVar16 + 1) {
          *(undefined4 **)(local_1c40 + iVar16 * 4 + iVar11 * iVar17 * 4) = puVar4;
        }
      }
    }
    FUN_4187aea2(param_1,iVar13,local_1c40,param_2,1);
    FUN_4187aea2(param_1,iVar14,local_1c40,param_3,2);
    if (bVar1) {
      for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
        piVar5 = (int *)FUN_4187c7e8(param_1 + 0x94,iVar9);
        iVar16 = *piVar5;
        iVar17 = *(int *)(iVar16 + 0xc);
        iVar11 = *(int *)(iVar16 + 4);
        if (iVar17 < 0) {
          iVar17 = *(int *)(param_1 + 0x70) + -1;
        }
        if (iVar11 != iVar17) {
          uVar12 = local_1830[iVar9 * 6 + 1];
          uVar10 = local_1830[iVar9 * 6 + 3];
          uVar18 = FUN_4187c7ae(iVar16);
          FUN_4187b06c(iVar14,iVar11,iVar17,uVar12,uVar10,param_1 + 0x84,uVar18);
        }
        iVar17 = *(int *)(iVar16 + 0x10);
        iVar11 = *(int *)(iVar16 + 8);
        if (iVar17 < 0) {
          iVar17 = *(int *)(param_1 + 0x74) + -1;
        }
        if (iVar11 != iVar17) {
          uVar12 = local_1830[iVar9 * 6];
          uVar10 = local_1830[iVar9 * 6 + 2];
          uVar18 = FUN_4187c790(iVar16);
          FUN_4187b06c(iVar13,iVar11,iVar17,uVar12,uVar10,param_1 + 0x88,uVar18);
        }
      }
    }
    for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x70); iVar6 = iVar6 + 1) {
      iVar9 = *(int *)(param_1 + 0x78);
      iVar11 = iVar6 * 0x24 + *(int *)(iVar9 + 0xc);
      cVar15 = *(char *)(iVar9 + iVar11 + 0x10);
      if (cVar15 == '\0') {
        if (*(int *)(iVar9 + iVar11) < 1) {
          cVar15 = '\0';
        }
        else {
          cVar15 = '\x01';
        }
      }
      iVar9 = FUN_41878700(iVar14,iVar6);
      *(char *)(iVar9 + 0x10) = cVar15;
    }
    for (iVar14 = 0; iVar14 < *(int *)(param_1 + 0x74); iVar14 = iVar14 + 1) {
      iVar6 = *(int *)(param_1 + 0x7c);
      iVar9 = iVar14 * 0x24 + *(int *)(iVar6 + 0xc);
      cVar15 = *(char *)(iVar6 + iVar9 + 0x10);
      if (cVar15 == '\0') {
        if (*(int *)(iVar6 + iVar9) < 1) {
          cVar15 = '\0';
        }
        else {
          cVar15 = '\x01';
        }
      }
      iVar6 = FUN_41878700(iVar13,iVar14);
      *(char *)(iVar6 + 0x10) = cVar15;
    }
    QLayout::getContentsMargins
              (this,(int *)(param_1 + 0xb4),(int *)(param_1 + 0xb8),(int *)(param_1 + 0xbc),
               (int *)(param_1 + 0xc0));
    *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) & 0xfb;
    if (local_1c40 != auStack_1c38) {
      free(local_1c40);
    }
    if (local_1830 != auStack_1828) {
      free(local_1830);
    }
  }
  return;
}
