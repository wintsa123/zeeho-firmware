// 功能：实现 qGeomCalc：处理相关业务逻辑；调用 FUN_41878700、FUN_4187ea80、__aeabi_idiv、QListData::append、FUN_4187ead6，操作全局量 LAB_4187e66a、LAB_4187e9f4，根据条件分支处理，包含循环遍历。
// 名称：qGeomCalc
// 地址：0x4187e416
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qGeomCalc(QVector<QLayoutStruct>&, int, int, int, int, int) */

void qGeomCalc(QVector *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  Data **ppDVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  Data *pDVar20;
  int iVar21;
  Data *pDVar22;
  uint uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  int local_84;
  undefined8 local_80;
  int local_74;
  int local_70;
  uint local_6c;
  undefined8 local_60;
  Data *local_4c;
  Data *local_48;
  Data *local_44 [2];

  iVar14 = -1;
  bVar1 = true;
  iVar4 = param_2 + param_3;
  iVar16 = 0;
  iVar21 = 0;
  iVar24 = 0;
  iVar18 = 0;
  local_74 = 0;
  iVar7 = 0;
  for (iVar13 = param_2; iVar13 < iVar4; iVar13 = iVar13 + 1) {
    piVar5 = (int *)FUN_41878700(param_1);
    *(undefined1 *)(piVar5 + 6) = 0;
    iVar6 = FUN_4187ea80();
    iVar24 = iVar24 + *piVar5;
    iVar18 = iVar18 + iVar6;
    iVar16 = iVar16 + piVar5[3];
    if (*(char *)((int)piVar5 + 0x11) == '\0') {
      if (-1 < iVar14) {
        iVar21 = iVar21 + iVar14;
        local_74 = local_74 + 1;
      }
      if (param_6 < 0) {
        iVar14 = piVar5[5];
      }
      else {
        iVar14 = param_6;
      }
    }
    if ((char)piVar5[4] != '\0') {
      iVar7 = iVar7 + 1;
    }
    if (bVar1) {
      if ((*(char *)((int)piVar5 + 0x11) == '\0') || ((char)piVar5[4] != '\0')) {
        bVar1 = false;
      }
      else if (*piVar5 < 1) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
  }
  if (param_5 < iVar16 + iVar21) {
    if (-1 < param_6) {
      if (iVar16 + iVar21 < 1) {
        param_6 = 0;
      }
      else {
        param_6 = __aeabi_idiv(param_5 * param_6);
      }
      iVar21 = param_6 * local_74;
    }
    local_4c = (Data *)&QListData::shared_null;
    for (iVar7 = param_2; iVar7 < iVar4; iVar7 = iVar7 + 1) {
      iVar13 = *(int *)param_1 + iVar7 * 0x24 + *(int *)(*(int *)param_1 + 0xc);
      if (*(uint *)local_4c < 2) {
        uVar19 = *(undefined4 *)(iVar13 + 0xc);
        puVar8 = (undefined4 *)QListData::append();
        *puVar8 = uVar19;
      }
      else {
        puVar8 = (undefined4 *)FUN_4187ead6(&local_4c,0x7fffffff,1);
        *puVar8 = *(undefined4 *)(iVar13 + 0xc);
      }
    }
    FUN_4187ea8c(&local_4c);
    pDVar20 = local_4c + *(uint *)(local_4c + 8) * 4 + 0x10;
    FUN_4187ea8c(&local_4c);
    pDVar22 = local_4c + *(uint *)(local_4c + 0xc) * 4 + 0x10;
    if (pDVar22 != pDVar20) {
      ppDVar9 = local_44;
      local_48 = pDVar20;
      local_44[0] = pDVar22;
      FUN_4187ec52(&local_48,ppDVar9,(0x1f - LZCOUNT((int)pDVar22 - (int)pDVar20 >> 2)) * 2,0);
      local_44[0] = pDVar20;
      if ((int)pDVar22 - (int)pDVar20 < 0x41) {
        local_48 = pDVar22;
        FUN_4187eb4e(ppDVar9,&local_48,0);
      }
      else {
        pDVar20 = pDVar20 + 0x40;
        local_48 = pDVar20;
        FUN_4187eb4e(ppDVar9,&local_48,0);
        for (; pDVar22 != pDVar20; pDVar20 = pDVar20 + 4) {
          local_44[0] = pDVar20;
          ppDVar9 = (Data **)FUN_4187e0ea(ppDVar9);
        }
      }
    }
    iVar16 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar7 = 0;
    while ((iVar13 < param_3 && (iVar14 < param_5 - iVar21))) {
      iVar16 = *(int *)(local_4c + (*(uint *)(local_4c + 8) + iVar13) * 4 + 0x10);
      iVar14 = param_3 - iVar13;
      iVar13 = iVar13 + 1;
      iVar14 = iVar16 * iVar14 + iVar7;
      iVar7 = iVar7 + iVar16;
    }
    iVar13 = param_3 - (iVar13 + -1);
    iVar7 = 0;
    uVar27 = __aeabi_idivmod(iVar14 - (param_5 - iVar21),iVar13);
    iVar16 = iVar16 - (int)uVar27;
    iVar21 = param_2;
    while (iVar21 < iVar4) {
      iVar7 = iVar7 + (int)((ulonglong)uVar27 >> 0x20);
      if (iVar7 < iVar13) {
        iVar14 = iVar16;
      }
      else {
        iVar7 = iVar7 - iVar13;
        iVar14 = iVar16 + -1;
      }
      iVar18 = FUN_41878700(param_1);
      iVar21 = iVar21 + 1;
      *(undefined1 *)(iVar18 + 0x18) = 1;
      if (iVar14 < *(int *)(iVar18 + 0xc)) {
        *(int *)(iVar18 + 0x20) = iVar14;
      }
      else {
        *(int *)(iVar18 + 0x20) = *(int *)(iVar18 + 0xc);
      }
    }
    iVar21 = FUN_4186e0b6(local_4c);
    if (iVar21 == 0) {
      QListData::dispose(local_4c);
    }
  }
  else {
    uVar23 = param_5 - iVar21;
    if (iVar21 + iVar18 <= param_5) {
      for (iVar21 = param_2; iVar21 < iVar4; iVar21 = iVar21 + 1) {
        piVar5 = (int *)FUN_41878700(param_1,iVar21);
        if (((char)piVar5[6] == '\0') &&
           ((iVar13 = FUN_4187ea80(), piVar5[2] <= iVar13 ||
            ((((!bVar1 && (*(char *)((int)piVar5 + 0x11) != '\0')) && ((char)piVar5[4] == '\0')) &&
             (*piVar5 == 0)))))) {
          uVar23 = uVar23 - iVar13;
          piVar5[8] = iVar13;
          iVar24 = iVar24 - *piVar5;
          *(undefined1 *)(piVar5 + 6) = 1;
          if ((char)piVar5[4] != '\0') {
            iVar7 = iVar7 + -1;
          }
          param_3 = param_3 + -1;
        }
      }
      local_6c = uVar23;
      do {
        while( true ) {
          iVar13 = 0;
          local_70 = 0;
          local_60 = 0;
          uVar15 = local_6c * 0x100;
          uVar10 = ((int)local_6c >> 0x1f) << 8 | local_6c >> 0x18;
          uVar27 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
          uVar25 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
          uVar26 = VectorShiftRight(CONCAT44(iVar24,iVar24),0x20);
          for (iVar21 = param_2; iVar21 < iVar4; iVar21 = iVar21 + 1) {
            puVar11 = (uint *)FUN_41878700(param_1,iVar21);
            if ((char)puVar11[6] == '\0') {
              if (iVar24 < 1) {
                if (iVar7 < 1) {
                  uVar17 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  uVar19 = (undefined4)uVar27;
                  uVar23 = uVar15;
                  uVar12 = uVar10;
                }
                else {
                  lVar28 = (ulonglong)(uint)(byte)puVar11[4] * (ulonglong)uVar15;
                  uVar23 = (uint)lVar28;
                  uVar12 = (byte)puVar11[4] * uVar10 + (int)((ulonglong)lVar28 >> 0x20);
                  uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
                  uVar19 = (undefined4)uVar25;
                }
              }
              else {
                uVar12 = *puVar11;
                uVar17 = (undefined4)((ulonglong)uVar26 >> 0x20);
                uVar19 = (undefined4)uVar26;
                uVar23 = (uint)((ulonglong)uVar12 * (ulonglong)uVar15);
                uVar12 = (int)((ulonglong)uVar12 * (ulonglong)uVar15 >> 0x20) +
                         uVar15 * ((int)uVar12 >> 0x1f) + uVar12 * uVar10;
              }
              lVar28 = __aeabi_ldivmod(uVar23,uVar12,uVar19,uVar17);
              uVar2 = lVar28 + local_60;
              uVar3 = uVar2;
              if ((longlong)uVar2 < 0) {
                uVar3 = uVar2 + 0xff;
              }
              uVar23 = (uint)uVar3 >> 8 | (int)(uVar3 >> 0x20) << 0x18;
              uVar3 = uVar2 & 0x80000000000000ff;
              if ((longlong)uVar2 < 0) {
                uVar12 = (int)uVar3 - 1U | 0xffffff00;
                uVar3 = CONCAT44((0xfffffffe < uVar12) - 1,uVar12 + 1);
              }
              if ((int)(uint)((uint)uVar3 < 0x80) <= (int)(uVar3 >> 0x20)) {
                uVar23 = uVar23 + 1;
              }
              puVar11[8] = uVar23;
              local_60 = CONCAT44(((int)(uVar2 >> 0x20) -
                                  (((int)uVar23 >> 0x1f) << 8 | uVar23 >> 0x18)) -
                                  (uint)((uint)uVar2 < uVar23 * 0x100),(uint)uVar2 + uVar23 * -0x100
                                 );
              iVar14 = FUN_4187ea80(puVar11);
              if ((int)uVar23 < iVar14) {
                iVar13 = iVar13 + (iVar14 - uVar23);
              }
              else if ((int)puVar11[2] < (int)uVar23) {
                local_70 = local_70 + (uVar23 - puVar11[2]);
              }
              uVar23 = 0;
            }
          }
          if (iVar13 != 0) break;
          if (local_70 == 0) {
            if (0 < param_3) goto LAB_4187e66a;
            goto LAB_4187e9f4;
          }
LAB_4187e9e8:
          for (iVar21 = param_2; iVar21 < iVar4; iVar21 = iVar21 + 1) {
            piVar5 = (int *)FUN_41878700(param_1,iVar21);
            if (((char)piVar5[6] == '\0') && (iVar14 = piVar5[2], iVar14 < piVar5[8])) {
              *(undefined1 *)(piVar5 + 6) = 1;
              piVar5[8] = iVar14;
              local_6c = local_6c - iVar14;
              iVar24 = iVar24 - *piVar5;
              if ((char)piVar5[4] != '\0') {
                iVar7 = iVar7 + -1;
              }
              param_3 = param_3 + -1;
            }
          }
          if (param_3 < 1) goto LAB_4187e9f4;
          if (local_70 == iVar13) goto LAB_4187e66a;
        }
        if (iVar13 < local_70) goto LAB_4187e9e8;
        for (iVar21 = param_2; iVar21 < iVar4; iVar21 = iVar21 + 1) {
          piVar5 = (int *)FUN_41878700(param_1,iVar21);
          if (((char)piVar5[6] == '\0') && (iVar14 = FUN_4187ea80(), piVar5[8] < iVar14)) {
            piVar5[8] = iVar14;
            *(undefined1 *)(piVar5 + 6) = 1;
            iVar14 = FUN_4187ea80(piVar5);
            local_6c = local_6c - iVar14;
            iVar24 = iVar24 - *piVar5;
            if ((char)piVar5[4] != '\0') {
              iVar7 = iVar7 + -1;
            }
            param_3 = param_3 + -1;
          }
        }
        if ((local_70 != 0) && (local_70 == iVar13)) goto LAB_4187e9e8;
      } while (0 < param_3);
LAB_4187e9f4:
      if (param_3 == 0) {
        uVar23 = local_6c;
      }
      goto LAB_4187e66a;
    }
    uVar23 = iVar18 - uVar23;
    for (iVar21 = param_2; iVar21 < iVar4; iVar21 = iVar21 + 1) {
      iVar7 = FUN_41878700(param_1,iVar21);
      if (*(char *)(iVar7 + 0x18) == '\0') {
        iVar13 = FUN_4187ea80();
        if (iVar13 <= *(int *)(iVar7 + 0xc)) {
          *(int *)(iVar7 + 0x20) = iVar13;
          param_3 = param_3 + -1;
          *(undefined1 *)(iVar7 + 0x18) = 1;
        }
      }
    }
    local_80 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
    if (param_3 != 0) {
LAB_4187e702:
      iVar7 = 0;
      iVar13 = 0;
      iVar21 = param_2;
      do {
        if (iVar4 <= iVar21) break;
        iVar14 = FUN_41878700(param_1,iVar21);
        if (*(char *)(iVar14 + 0x18) == '\0') {
          lVar28 = __aeabi_ldivmod(uVar23 << 8,((int)uVar23 >> 0x1f) << 8 | uVar23 >> 0x18,
                                   (int)local_80,local_80._4_4_);
          uVar2 = lVar28 + CONCAT44(iVar13,iVar7);
          uVar3 = uVar2;
          if ((longlong)uVar2 < 0) {
            uVar3 = uVar2 + 0xff;
          }
          uVar15 = (uint)uVar3 >> 8 | (int)(uVar3 >> 0x20) << 0x18;
          uVar3 = uVar2 & 0x80000000000000ff;
          if ((longlong)uVar2 < 0) {
            uVar10 = (int)uVar3 - 1U | 0xffffff00;
            uVar3 = CONCAT44((0xfffffffe < uVar10) - 1,uVar10 + 1);
          }
          if ((int)(uint)((uint)uVar3 < 0x80) <= (int)(uVar3 >> 0x20)) {
            uVar15 = uVar15 + 1;
          }
          iVar16 = FUN_4187ea80(iVar14);
          iVar7 = (uint)uVar2 + uVar15 * -0x100;
          iVar13 = ((int)(uVar2 >> 0x20) - (((int)uVar15 >> 0x1f) << 8 | uVar15 >> 0x18)) -
                   (uint)((uint)uVar2 < uVar15 * 0x100);
          iVar18 = *(int *)(iVar14 + 0xc);
          *(uint *)(iVar14 + 0x20) = iVar16 - uVar15;
          if ((int)(iVar16 - uVar15) < iVar18) goto code_r0x4187e7be;
        }
        iVar21 = iVar21 + 1;
      } while( true );
    }
  }
  uVar23 = 0;
LAB_4187e66a:
  iVar21 = __aeabi_idiv(uVar23,local_74 + 2);
  iVar7 = param_4 + iVar21;
  for (local_84 = param_2; local_84 < iVar4; local_84 = local_84 + 1) {
    iVar13 = FUN_41878700(param_1,local_84);
    *(int *)(iVar13 + 0x1c) = iVar7;
    iVar7 = iVar7 + *(int *)(iVar13 + 0x20);
    if (*(char *)(iVar13 + 0x11) == '\0') {
      if (param_6 < 0) {
        iVar13 = *(int *)(iVar13 + 0x14);
      }
      else {
        iVar13 = param_6;
      }
      iVar7 = iVar7 + iVar13 + iVar21;
    }
  }
  return;
code_r0x4187e7be:
  *(int *)(iVar14 + 0x20) = iVar18;
  *(undefined1 *)(iVar14 + 0x18) = 1;
  iVar21 = FUN_4187ea80(iVar14);
  local_80 = CONCAT44(local_80._4_4_ + -1 + (uint)((int)local_80 != 0),(int)local_80 + -1);
  uVar23 = uVar23 - (iVar21 - iVar18);
  goto LAB_4187e702;
}
