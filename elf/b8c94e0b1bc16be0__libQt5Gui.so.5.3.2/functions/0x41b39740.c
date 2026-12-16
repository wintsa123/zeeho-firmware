// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b367b0、QTextTable::rows、QTextTable::columns、FUN_41b3c3dc、FUN_41b3c5dc，操作全局量 LAB_41b3c2d2_1、DAT_41b3c2d1，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b39740
// 地址：0x41b39740
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_41b39740(int param_1,QTextTable *param_2,undefined4 param_3,undefined4 param_4,
                   int param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined8 *puVar29;
  uint *puVar30;
  int iVar31;
  undefined4 uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  uint **ppuVar37;
  int iVar38;
  int iVar39;
  QTextFormat *pQVar40;
  int iVar41;
  uint *puVar42;
  int iVar43;
  undefined8 uVar44;
  int local_4fc;
  int local_4e0;
  int local_4d8;
  int local_4d0;
  QArrayData *local_478;
  int local_474;
  uint *local_470;
  uint *local_46c;
  int local_468;
  QTextFormat aQStack_464 [8];
  int local_45c [2];
  int local_454 [2];
  uint *local_44c [5];
  undefined8 local_438;
  int *local_430;
  undefined4 local_42c;
  int local_428 [2];
  int local_420;
  int local_41c;
  undefined1 auStack_414 [1008];

  iVar5 = FUN_41b367b0(param_2);
  iVar6 = QTextTable::rows(param_2);
  uVar7 = QTextTable::columns(param_2);
  FUN_41b3c3dc(aQStack_464,param_2);
  local_438._0_4_ = *(uint **)(iVar5 + 0x80);
  *(undefined4 **)(iVar5 + 0x80) = &QHashData::shared_null;
  FUN_41b3c5dc(&local_438);
  QTextFrame::childFrames();
  for (iVar34 = 0; iVar34 < *(int *)(local_45c[0] + 0xc) - *(int *)(local_45c[0] + 8);
      iVar34 = iVar34 + 1) {
    piVar8 = (int *)FUN_41b3c5be(local_45c,iVar34);
    iVar41 = *piVar8;
    QTextFrame::firstPosition();
    QTextTable::cellAt((int)&local_438);
    iVar9 = QTextTableCell::row();
    iVar10 = QTextTableCell::column();
    local_454[0] = iVar6 * iVar10 + iVar9;
    if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)(iVar5 + 0x80) + 8)) {
      uVar11 = QHashData::detach_helper
                         (*(_func_void_Node_ptr_void_ptr **)(iVar5 + 0x80),
                          (_func_void_Node_ptr *)&LAB_41b3c2d2_1,(int)&DAT_41b3c2d1,0x10);
      iVar9 = FUN_41ad6ab4(*(int *)(iVar5 + 0x80) + 8);
      if (iVar9 == 0) {
        QHashData::free_helper(*(_func_void_Node_ptr **)(iVar5 + 0x80));
      }
      *(undefined4 *)(iVar5 + 0x80) = uVar11;
    }
    iVar9 = *(int *)(iVar5 + 0x80);
    if (*(int *)(iVar9 + 0x18) <= *(int *)(iVar9 + 0xc)) {
      QHashData::rehash(iVar9);
    }
    piVar8 = (int *)FUN_41b3c79a(iVar5 + 0x80,local_454);
    puVar30 = local_44c[0];
    piVar12 = (int *)QHashData::allocateNode(*(int *)(iVar5 + 0x80));
    *piVar12 = *piVar8;
    piVar12[1] = (int)puVar30;
    iVar9 = *(int *)(iVar5 + 0x80);
    piVar12[2] = local_454[0];
    piVar12[3] = iVar41;
    iVar10 = *(int *)(iVar9 + 0xc);
    *piVar8 = (int)piVar12;
    *(int *)(iVar9 + 0xc) = iVar10 + 1;
  }
  FUN_41b2735a(local_45c);
  QTextFormat::lengthVectorProperty((QTextFormat *)&local_478,(int)aQStack_464);
  if (uVar7 != *(uint *)(local_478 + 4)) {
    uVar11 = 0;
    uVar21 = *(uint *)(local_478 + 8) & 0x7fffffff;
    if ((int)uVar21 < (int)uVar7) {
      uVar11 = 8;
      uVar21 = uVar7;
    }
    else if (((-1 < (char)local_478[0xb]) && ((int)uVar7 < (int)*(uint *)(local_478 + 4))) &&
            ((int)uVar7 < (int)uVar21 >> 1)) {
      uVar11 = 8;
      uVar21 = uVar7;
    }
    FUN_41b24fac(&local_478,uVar7,uVar21,uVar11);
  }
  QTextFormat::doubleProperty(aQStack_464,0x4102);
  uVar11 = FUN_41b366dc(param_1);
  iVar43 = VectorFloatToSignedFixed(uVar11,0x20,6);
  *(int *)(iVar5 + 0x54) = iVar43;
  uVar11 = FUN_41b366dc(0x3f800000,param_1);
  *(undefined4 *)(iVar5 + 0x5c) = uVar11;
  QTextFormat::doubleProperty(aQStack_464,0x4103);
  uVar11 = FUN_41b366dc(param_1);
  iVar24 = *(int *)(iVar5 + 0x24);
  iVar41 = *(int *)(iVar5 + 0x28);
  iVar34 = *(int *)(iVar5 + 0x1c) + iVar24 + iVar41;
  iVar9 = *(int *)(iVar5 + 0x20);
  iVar10 = *(int *)(iVar5 + 0x14);
  param_5 = param_5 + *(int *)(iVar5 + 8);
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4c) + 0xbd);
  uVar11 = VectorFloatToSignedFixed(uVar11,0x20,6);
  *(undefined4 *)(iVar5 + 0x58) = uVar11;
  do {
    iVar25 = ((*(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x24) * uVar7 * -2) - iVar43 * (uVar7 - 1))
             + iVar43 * -2;
    iVar26 = iVar5 + 0x68;
    FUN_41b3c9be(iVar26,uVar7);
    local_438._0_4_ = (uint *)0x0;
    FUN_41b3c9ee(iVar26,&local_438,0xffffffff);
    iVar27 = iVar5 + 0x60;
    FUN_41b3c9be(iVar27,uVar7);
    local_438._0_4_ = (uint *)0x40;
    FUN_41b3c9ee(iVar27,&local_438,0xffffffff);
    iVar28 = iVar5 + 100;
    FUN_41b3c9be(iVar28,uVar7);
    local_438._0_4_ = (uint *)0x1fffffc0;
    FUN_41b3c9ee(iVar28,&local_438,0xffffffff);
    for (iVar33 = 0; iVar33 < (int)uVar7; iVar33 = iVar33 + 1) {
      for (local_4d8 = 0; local_4d8 < iVar6; local_4d8 = local_4d8 + 1) {
        QTextTable::cellAt((int)local_454,(int)param_2);
        iVar13 = QTextTableCell::columnSpan();
        if ((iVar13 < 2) || (iVar36 = QTextTableCell::column(), iVar36 == iVar33)) {
          QTextTableCell::format();
          QTextFormat::QTextFormat((QTextFormat *)local_44c,(QTextFormat *)&local_438);
          QTextFormat::~QTextFormat((QTextFormat *)&local_438);
          iVar14 = FUN_41b3c4bc(iVar5,(QTextFormat *)local_44c,0x4814);
          iVar15 = FUN_41b3c4bc(iVar5,(QTextFormat *)local_44c,0x4815);
          FUN_41b394fe((QTextFormat *)&local_438,param_1,param_2,local_454,0x1fffffc0,param_3,
                       param_4,iVar5,param_5,0);
          iVar38 = iVar14 + iVar15 + local_420;
          iVar36 = iVar33;
          for (iVar35 = 0; iVar35 < iVar13; iVar35 = iVar35 + 1) {
            iVar16 = __aeabi_idiv(iVar38,iVar13 - iVar35);
            iVar22 = *(int *)(iVar5 + 0x60);
            iVar20 = *(int *)(iVar22 + 0xc) + iVar36 * 4;
            piVar8 = (int *)(iVar22 + iVar20);
            if (*(int *)(iVar22 + iVar20) < iVar16) {
              piVar8 = local_45c;
            }
            piVar12 = (int *)FUN_41b3ca70(iVar27,iVar36);
            *piVar12 = *piVar8;
            iVar38 = iVar38 - *(int *)(*(int *)(iVar5 + 0x60) + iVar36 * 4 +
                                      *(int *)(*(int *)(iVar5 + 0x60) + 0xc));
            if (iVar38 < 1) break;
            iVar36 = iVar36 + 1;
          }
          iVar36 = *(int *)(*(int *)(iVar5 + 100) + iVar33 * 4 +
                           *(int *)(*(int *)(iVar5 + 100) + 0xc));
          if (local_41c != 0x1fffffc0) {
            iVar14 = iVar14 + iVar15 + local_41c;
            if (iVar36 == 0x1fffffc0) {
              iVar36 = iVar14;
            }
            else if (iVar36 < iVar14) {
              iVar36 = iVar14;
            }
          }
          if (iVar36 != 0x1fffffc0) {
            iVar14 = iVar33;
            for (iVar15 = 0; iVar15 < iVar13; iVar15 = iVar15 + 1) {
              iVar35 = __aeabi_idiv(iVar36,iVar13 - iVar15);
              iVar38 = *(int *)(iVar5 + 0x60);
              iVar16 = *(int *)(iVar38 + 0xc) + iVar14 * 4;
              piVar8 = (int *)(iVar38 + iVar16);
              if (*(int *)(iVar38 + iVar16) < iVar35) {
                piVar8 = local_45c;
              }
              piVar12 = (int *)FUN_41b3ca70(iVar28,iVar14);
              *piVar12 = *piVar8;
              iVar36 = iVar36 - *(int *)(iVar14 * 4 + *(int *)(iVar5 + 100) +
                                        *(int *)(*(int *)(iVar5 + 100) + 0xc));
              if (iVar36 < 1) break;
              iVar14 = iVar14 + 1;
            }
          }
          FUN_41b2735a(auStack_414);
          QTextFormat::~QTextFormat((QTextFormat *)local_44c);
        }
      }
    }
    iVar28 = 0;
    local_4d8 = 0;
    local_474 = 0;
    local_4fc = iVar25;
    for (iVar33 = 0; iVar33 < (int)uVar7; iVar33 = iVar33 + 1) {
      iVar14 = iVar33 * 4;
      iVar13 = *(int *)(local_478 + 0xc) + iVar33 * 8;
      iVar36 = *(int *)(local_478 + iVar13);
      if (iVar36 == 1) {
        uVar11 = VectorFloatToSignedFixed(*(undefined4 *)(local_478 + iVar13 + 4),0x20,6);
        local_438._0_4_ = (uint *)FUN_41b36714(param_1,uVar11);
        iVar13 = *(int *)(iVar5 + 0x60);
        iVar36 = *(int *)(iVar13 + 0xc) + iVar14;
        puVar29 = (undefined8 *)(iVar13 + iVar36);
        if (*(int *)(iVar13 + iVar36) <= (int)(uint *)local_438) {
          puVar29 = &local_438;
        }
        puVar17 = (undefined4 *)FUN_41b3ca70(iVar26,iVar33);
        *puVar17 = *(undefined4 *)puVar29;
        puVar18 = (undefined4 *)FUN_41b3ca70(iVar27,iVar33);
        *puVar18 = *puVar17;
        iVar13 = *(int *)(iVar5 + 0x68);
LAB_41b39bf6:
        local_4fc = local_4fc - *(int *)(iVar13 + iVar14 + *(int *)(iVar13 + 0xc));
      }
      else if (iVar36 == 2) {
        iVar13 = VectorFloatToSignedFixed(*(undefined4 *)(local_478 + iVar13 + 4),0x20,6);
        local_474 = iVar13 + local_474;
      }
      else if (iVar36 == 0) {
        iVar36 = *(int *)(iVar5 + 0x60);
        iVar13 = *(int *)(iVar36 + 0xc);
        local_4d8 = local_4d8 + 1;
        puVar17 = (undefined4 *)FUN_41b3ca70(iVar26,iVar33);
        *puVar17 = *(undefined4 *)(iVar36 + iVar14 + iVar13);
        iVar13 = *(int *)(iVar5 + 0x60);
        goto LAB_41b39bf6;
      }
      iVar28 = iVar28 + *(int *)(iVar14 + *(int *)(iVar5 + 0x60) +
                                *(int *)(*(int *)(iVar5 + 0x60) + 0xc));
    }
    iVar25 = FUN_41b35abc(iVar25,&local_474);
    for (iVar27 = 0; iVar27 < (int)uVar7; iVar27 = iVar27 + 1) {
      iVar28 = iVar28 - *(int *)(*(int *)(iVar5 + 0x60) + iVar27 * 4 +
                                *(int *)(*(int *)(iVar5 + 0x60) + 0xc));
      iVar33 = *(int *)(local_478 + 0xc) + iVar27 * 8;
      if (*(int *)(local_478 + iVar33) == 2) {
        local_454[0] = VectorFloatToSignedFixed(*(undefined4 *)(local_478 + iVar33 + 4),0x20,6);
        uVar11 = FUN_41b35abc(iVar25 / 100,local_454);
        local_44c[0] = (uint *)FUN_41b35a64(uVar11,local_474);
        iVar33 = *(int *)(iVar5 + 0x60);
        ppuVar37 = local_44c;
        iVar13 = iVar27 * 4 + *(int *)(iVar33 + 0xc);
        if ((int)local_44c[0] < *(int *)(iVar33 + iVar13)) {
          puVar17 = (undefined4 *)FUN_41b3ca70(iVar26,iVar27);
          puVar30 = *(uint **)(iVar33 + iVar13);
        }
        else {
          local_438._0_4_ = (uint *)(local_4fc - iVar28);
          if ((int)(uint *)local_438 < (int)local_44c[0]) {
            ppuVar37 = (uint **)&local_438;
            puVar30 = (uint *)local_438;
          }
          else {
            puVar30 = local_44c[0];
          }
          if ((int)puVar30 <= *(int *)(iVar33 + iVar13)) {
            ppuVar37 = (uint **)(iVar33 + iVar13);
          }
          puVar17 = (undefined4 *)FUN_41b3ca70(iVar26,iVar27);
          puVar30 = *ppuVar37;
        }
        *puVar17 = puVar30;
        local_4fc = local_4fc -
                    *(int *)(iVar27 * 4 + *(int *)(iVar5 + 0x68) +
                            *(int *)(*(int *)(iVar5 + 0x68) + 0xc));
      }
    }
    if ((local_4d8 != 0) && (0 < local_4fc)) {
      local_430 = local_428;
      local_438._4_4_ = (uint *)0x0;
      local_438._0_4_ = (uint *)0x100;
      for (iVar25 = 0; piVar8 = local_430, puVar30 = local_438._4_4_, iVar25 < (int)uVar7;
          iVar25 = iVar25 + 1) {
        if ((*(int *)(local_478 + *(int *)(local_478 + 0xc) + iVar25 * 8) == 0) &&
           (*(int *)(*(int *)(iVar5 + 100) + iVar25 * 4 + *(int *)(*(int *)(iVar5 + 100) + 0xc)) !=
            0x1fffffc0)) {
          if (((uint *)local_438 == local_438._4_4_) &&
             (puVar42 = (uint *)((int)local_438._4_4_ * 2),
             local_438._4_4_ != (uint *)((int)local_438._4_4_ * 2))) {
            if ((int)puVar42 < 0x101) {
              local_430 = local_428;
              local_438._0_4_ = (uint *)0x100;
            }
            else {
              local_430 = malloc((int)local_438._4_4_ << 3);
              local_438._0_4_ = puVar42;
            }
            local_438._4_4_ = (uint *)0x0;
            memcpy(local_430,piVar8,(int)puVar30 << 2);
            if ((piVar8 != local_428) && (local_430 != piVar8)) {
              free(piVar8);
            }
          }
          local_438._4_4_ = (uint *)((int)puVar30 + 1);
          local_430[(int)puVar30] = iVar25;
        }
      }
      while( true ) {
        iVar27 = 0;
        iVar25 = local_4fc;
        while (iVar27 < (int)local_438._4_4_) {
          iVar33 = (int)local_438._4_4_ - iVar27;
          iVar13 = local_430[iVar27];
          iVar27 = iVar27 + 1;
          iVar28 = *(int *)(*(int *)(iVar5 + 100) + iVar13 * 4 +
                           *(int *)(*(int *)(iVar5 + 100) + 0xc)) -
                   *(int *)(*(int *)(iVar5 + 0x68) + iVar13 * 4 +
                           *(int *)(*(int *)(iVar5 + 0x68) + 0xc));
          iVar33 = __aeabi_idiv(iVar25,iVar33);
          if (iVar33 <= iVar28) {
            iVar28 = iVar33;
          }
          piVar8 = (int *)FUN_41b3ca70(iVar26,iVar13);
          iVar25 = iVar25 - iVar28;
          *piVar8 = *piVar8 + iVar28;
        }
        if (iVar25 == local_4fc) break;
        if (iVar25 < 1) goto LAB_41b39e8c;
        local_4fc = iVar25;
      }
      QTextFormat::lengthProperty((QTextFormat *)local_44c,(int)aQStack_464);
      if (local_44c[0] != (uint *)0x0) {
        iVar25 = __aeabi_idiv(iVar25,local_4d8);
        for (iVar27 = 0; iVar27 < (int)uVar7; iVar27 = iVar27 + 1) {
          if (*(int *)(local_478 + *(int *)(local_478 + 0xc) + iVar27 * 8) == 0) {
            piVar8 = (int *)FUN_41b3ca70(iVar26,iVar27);
            *piVar8 = *piVar8 + iVar25;
          }
        }
      }
LAB_41b39e8c:
      if (local_430 != local_428) {
        free(local_430);
      }
    }
    iVar25 = iVar5 + 0x70;
    FUN_41b3c9be(iVar25,uVar7);
    piVar8 = (int *)FUN_41b3ca60(iVar25);
    *piVar8 = *(int *)(iVar5 + 0x24) + iVar43 + iVar34;
    for (iVar27 = 1; iVar27 < (int)uVar7; iVar27 = iVar27 + 1) {
      iVar28 = iVar27 * 4 + -4;
      iVar33 = *(int *)(iVar28 + *(int *)(iVar5 + 0x68) + *(int *)(*(int *)(iVar5 + 0x68) + 0xc));
      iVar13 = *(int *)(*(int *)(iVar5 + 0x70) + iVar28 + *(int *)(*(int *)(iVar5 + 0x70) + 0xc));
      iVar28 = *(int *)(iVar5 + 0x24);
      piVar8 = (int *)FUN_41b3ca70(iVar25,iVar27);
      *piVar8 = iVar13 + iVar33 + iVar28 * 2 + iVar43;
    }
    piVar8 = (int *)FUN_41b3ca4e(iVar25);
    piVar12 = (int *)FUN_41b3ca4e(iVar26);
    iVar26 = (*piVar8 + *piVar12 + *(int *)(iVar5 + 0x28) + *(int *)(iVar5 + 0x24) + iVar43) -
             iVar34;
    iVar25 = *(int *)(param_1 + 0x4c);
    if (((*(byte *)(iVar25 + 0xbd) & 0xf) != 4) || (iVar26 <= *(int *)(iVar5 + 0x2c))) break;
    *(byte *)(iVar25 + 0xbd) = *(byte *)(iVar25 + 0xbd) & 0xf0 | 3;
  } while( true );
  iVar27 = iVar5 + 0x74;
  *(int *)(iVar5 + 0x2c) = iVar26;
  *(byte *)(iVar25 + 0xbd) = *(byte *)(iVar25 + 0xbd) & 0xf0 | bVar1 & 0xf;
  iVar34 = iVar5 + 0x6c;
  FUN_41b3c9be(iVar34,iVar6);
  local_438._0_4_ = (uint *)0x0;
  FUN_41b3c9ee(iVar34,&local_438,0xffffffff);
  FUN_41b3c9be(iVar27,iVar6);
  piVar8 = (int *)FUN_41b3ca60(iVar27);
  *piVar8 = *(int *)(iVar5 + 0x24) + iVar24 + iVar10 + iVar41 + iVar43;
  iVar10 = iVar6 * uVar7;
  local_470 = &QArrayData::shared_null;
  if ((int)(_toSize & 0x7fffffff) < iVar10) {
    FUN_41b11974(&local_470,_sinf,iVar10,0);
  }
  iVar25 = 0;
  if (*local_470 < 2) {
    *(byte *)((int)local_470 + 0xb) = *(byte *)((int)local_470 + 0xb) | 0x80;
  }
  local_438 = QTextDocument::pageSize(*(QTextDocument **)(param_1 + 0x48));
  iVar26 = VectorFloatToSignedFixed((int)((ulonglong)local_438 >> 0x20),0x20,6);
  if (iVar26 < 1) {
    iVar26 = 0x1fffffc0;
  }
  local_46c = &QArrayData::shared_null;
  FUN_41b3c9be(&local_46c,uVar7);
  *(undefined4 *)(iVar5 + 0x7c) = 0;
  FUN_41b3c3dc((QTextFormat *)&local_438,param_2);
  iVar33 = QTextFormat::intProperty((QTextFormat *)&local_438,0x4104);
  iVar28 = iVar6 + -1;
  if (iVar33 <= iVar6 + -1) {
    iVar28 = iVar33;
  }
  QTextFormat::~QTextFormat((QTextFormat *)&local_438);
  uVar11 = *(undefined4 *)(iVar5 + 0x38);
  bVar4 = false;
  bVar2 = false;
LAB_41b3a026:
  if (iVar6 <= iVar25) {
    *(undefined4 *)(iVar5 + 0x38) = uVar11;
    FUN_41b3c9be(iVar5 + 0x78,iVar10);
    iVar34 = 0;
    local_4fc = 0;
    for (iVar10 = 0; iVar10 < iVar6; iVar10 = iVar10 + 1) {
      for (iVar25 = 0; iVar25 < (int)uVar7; iVar25 = iVar25 + 1) {
        QTextTable::cellAt((int)local_44c,(int)param_2);
        iVar27 = QTextTableCell::row();
        iVar26 = iVar34;
        if (iVar27 == iVar10) {
          iVar27 = QTextTableCell::column();
          if (iVar27 == iVar25) {
            iVar26 = QTextTableCell::rowSpan();
            iVar27 = *(int *)(*(int *)(iVar5 + 0x74) + 0xc) + *(int *)(iVar5 + 0x74);
            iVar26 = iVar26 + iVar10 + -1;
            iVar33 = (*(int *)(*(int *)(iVar5 + 0x6c) + iVar26 * 4 +
                              *(int *)(*(int *)(iVar5 + 0x6c) + 0xc)) +
                     *(int *)(iVar27 + iVar26 * 4)) - *(int *)(iVar27 + iVar10 * 4);
            QTextTableCell::format();
            puVar30 = local_470;
            iVar26 = iVar34 + 1;
            uVar21 = local_470[3];
            iVar27 = FUN_41b3c4bc(iVar5,(QTextFormat *)&local_438,0x4812);
            iVar28 = *(int *)((int)puVar30 + uVar21 + iVar34 * 4);
            iVar34 = FUN_41b3c4bc(iVar5,(QTextFormat *)&local_438,0x4813);
            iVar34 = iVar27 + iVar28 + iVar34;
            iVar27 = QTextFormat::intProperty((QTextFormat *)&local_438,0x2021);
            if (iVar27 == 3) {
              iVar33 = (iVar33 - iVar34) / 2;
            }
            else if (iVar27 == 5) {
              iVar33 = iVar33 - iVar34;
            }
            else {
              iVar33 = 0;
            }
            iVar27 = 0;
            iVar34 = iVar25 + local_4fc;
            while( true ) {
              iVar28 = QTextTableCell::rowSpan();
              if (iVar28 <= iVar27) break;
              iVar28 = 0;
              while( true ) {
                iVar13 = QTextTableCell::columnSpan();
                if (iVar13 <= iVar28) break;
                piVar8 = (int *)FUN_41b3ca70(iVar5 + 0x78,iVar28 + iVar34);
                iVar28 = iVar28 + 1;
                *piVar8 = iVar33;
              }
              iVar27 = iVar27 + 1;
              iVar34 = iVar34 + uVar7;
            }
            QTextFormat::~QTextFormat((QTextFormat *)&local_438);
          }
        }
        iVar34 = iVar26;
      }
      local_4fc = local_4fc + uVar7;
    }
    iVar10 = *(int *)(iVar5 + 0x70);
    iVar25 = *(int *)(iVar10 + 0xc);
    *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar10 + iVar25);
    iVar34 = *(int *)(iVar5 + 0x24) * 2;
    for (iVar6 = 0; iVar6 < (int)uVar7; iVar6 = iVar6 + 1) {
      *(int *)(iVar5 + 0x40) =
           iVar43 + *(int *)(*(int *)(iVar5 + 0x60) + iVar6 * 4 +
                            *(int *)(*(int *)(iVar5 + 0x60) + 0xc)) + iVar34 +
           *(int *)(iVar5 + 0x40);
    }
    iVar6 = (iVar9 + iVar24 + iVar41) - *(int *)(iVar5 + 0x24);
    *(int *)(iVar5 + 0x40) = *(int *)(iVar5 + 0x40) + iVar6;
    *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(iVar10 + iVar25);
    for (iVar9 = 0; iVar9 < (int)uVar7; iVar9 = iVar9 + 1) {
      iVar10 = *(int *)(*(int *)(iVar5 + 100) + iVar9 * 4 + *(int *)(*(int *)(iVar5 + 100) + 0xc));
      if (iVar10 != 0x1fffffc0) {
        *(int *)(iVar5 + 0x44) = iVar10 + iVar34 + iVar43 + *(int *)(iVar5 + 0x44);
      }
    }
    *(int *)(iVar5 + 0x44) = iVar6 + *(int *)(iVar5 + 0x44);
    FUN_41b38996(iVar5);
    *(undefined1 *)(iVar5 + 0x4c) = 0;
    local_438._0_4_ = (uint *)0x0;
    local_438._4_4_ = (uint *)0x0;
    local_430 = (int *)0x0;
    local_42c = 0;
    FUN_41b3c60c(&local_46c);
    FUN_41b3c60c(&local_470);
    iVar5 = FUN_41ad6ab4(local_478);
    if (iVar5 == 0) {
      QArrayData::deallocate(local_478,8,4);
    }
    QTextFormat::~QTextFormat(aQStack_464);
    return (uint *)local_438;
  }
  if (0 < iVar25) {
    iVar14 = *(int *)(*(int *)(iVar5 + 0x74) + (iVar25 + -1) * 4 +
                     *(int *)(*(int *)(iVar5 + 0x74) + 0xc));
    iVar33 = *(int *)(*(int *)(iVar5 + 0x6c) + (iVar25 + -1) * 4 +
                     *(int *)(*(int *)(iVar5 + 0x6c) + 0xc));
    iVar13 = *(int *)(iVar5 + 0x24);
    iVar36 = *(int *)(iVar5 + 0x54);
    piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
    *piVar8 = iVar14 + iVar33 + iVar13 + iVar36 + *(int *)(iVar5 + 0x24);
  }
  iVar33 = FUN_41b35a64(param_5,iVar26);
  piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
  iVar13 = FUN_41b35a64(*piVar8 + param_5,iVar26);
  iVar13 = (iVar13 >> 6) * iVar26 + iVar26;
  iVar36 = (((iVar13 - *(int *)(iVar5 + 0x3c)) - param_5) - iVar43) - *(int *)(iVar5 + 0x24);
  iVar14 = (((iVar13 - iVar26) + *(int *)(iVar5 + 0x38)) - param_5) + iVar43 +
           *(int *)(iVar5 + 0x24);
  iVar13 = iVar26 + iVar14;
  piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
  if (iVar36 < *piVar8) {
    piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
    *piVar8 = iVar13;
  }
  else {
    piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
    if (*piVar8 < iVar14) {
      piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
      *piVar8 = iVar14;
    }
  }
  uVar21 = local_470[1];
  iVar14 = iVar25 * 4;
  bVar3 = true;
  local_4d0 = 0;
  do {
    piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
    iVar15 = FUN_41b35a64(*piVar8 + param_5,iVar26);
    if (((iVar25 <= iVar28) && (iVar33 >> 6 < iVar15 >> 6)) && (!bVar2)) {
      piVar8 = (int *)FUN_41b3ca60(iVar27);
      *piVar8 = iVar13;
      local_44c[0] = local_470;
      local_470 = &QArrayData::shared_null;
      FUN_41b3ca7e(&local_438);
      iVar25 = -1;
      FUN_41b3c60c(&local_438);
      FUN_41b3c60c(local_44c);
      *(undefined4 *)(iVar5 + 0x38) = uVar11;
      bVar2 = true;
      goto LAB_41b3a142;
    }
    local_4e0 = 0;
    for (iVar15 = 0; iVar15 < (int)uVar7; iVar15 = iVar15 + 1) {
      QTextTable::cellAt((int)local_45c,(int)param_2);
      iVar35 = QTextTableCell::rowSpan();
      iVar38 = QTextTableCell::columnSpan();
      if (iVar38 < 2) {
LAB_41b3a1a6:
        if (1 < iVar35) {
          iVar16 = QTextTableCell::row();
          if (iVar25 != iVar16) {
            if (iVar35 + iVar16 + -1 == iVar25) {
              iVar35 = *(int *)(iVar5 + 0x6c);
              iVar38 = *(int *)(iVar35 + 0xc) + iVar14;
              local_438._0_4_ =
                   (uint *)(*(int *)((int)local_46c + local_46c[3] + iVar15 * 4) - local_4d0);
              pQVar40 = (QTextFormat *)(iVar35 + iVar38);
              if (*(int *)(iVar35 + iVar38) < (int)(uint *)local_438) {
                pQVar40 = (QTextFormat *)&local_438;
              }
              puVar17 = (undefined4 *)FUN_41b3ca70(iVar34,iVar25);
              *puVar17 = *(undefined4 *)pQVar40;
            }
            bVar4 = true;
            goto LAB_41b3a2f2;
          }
          bVar4 = true;
        }
        QTextTableCell::format();
        QTextFormat::QTextFormat((QTextFormat *)local_454,(QTextFormat *)&local_438);
        QTextFormat::~QTextFormat((QTextFormat *)&local_438);
        iVar16 = FUN_41b3c4bc(iVar5,(QTextFormat *)local_454,0x4812);
        iVar39 = iVar38 + iVar15 + -1;
        iVar38 = FUN_41b3c4bc(iVar5,(QTextFormat *)local_454,0x4813);
        iVar20 = FUN_41b3c4bc(iVar5,(QTextFormat *)local_454,0x4814);
        iVar22 = FUN_41b3c4bc(iVar5,(QTextFormat *)local_454,0x4815);
        local_4e0 = local_4e0 + 1;
        iVar31 = *(int *)(iVar5 + 0x70);
        FUN_41b394fe((QTextFormat *)&local_438,param_1,param_2,local_45c,
                     ((*(int *)(*(int *)(iVar5 + 0x68) + iVar39 * 4 +
                               *(int *)(*(int *)(iVar5 + 0x68) + 0xc)) +
                      *(int *)(iVar31 + *(int *)(iVar31 + 0xc) + iVar39 * 4)) -
                     *(int *)(iVar31 + iVar15 * 4 + *(int *)(iVar31 + 0xc))) - (iVar22 + iVar20),
                     param_3,param_4,iVar5,param_5,1);
        iVar38 = iVar16 + iVar38 + local_428[0];
        local_468 = iVar38;
        if (iVar35 < 2) {
          iVar35 = *(int *)(iVar5 + 0x6c);
          iVar20 = *(int *)(iVar35 + 0xc) + iVar14;
          piVar8 = (int *)(iVar35 + iVar20);
          if (*(int *)(iVar35 + iVar20) < iVar38) {
            piVar8 = &local_468;
          }
          piVar12 = (int *)FUN_41b3ca70(iVar34,iVar25);
          iVar38 = *piVar8;
        }
        else {
          piVar12 = (int *)FUN_41b3ca70(&local_46c,iVar15);
          iVar38 = iVar38 + local_4d0;
        }
        iVar35 = local_428[0];
        *piVar12 = iVar38;
        uVar19 = local_470[1] + 1;
        uVar23 = local_470[2] & 0x7fffffff;
        if (*local_470 < 2) {
          if (uVar23 < uVar19) {
            uVar32 = 8;
            goto LAB_41b3a378;
          }
        }
        else {
          if (uVar23 < uVar19) {
            uVar32 = 8;
          }
          else {
            uVar32 = 0;
          }
LAB_41b3a378:
          if (uVar23 < uVar19) {
            uVar23 = uVar19;
          }
          FUN_41b11974(&local_470,local_470[1],uVar23,uVar32);
        }
        uVar44 = FUN_41b35b10(local_470);
        iVar38 = (int)((ulonglong)uVar44 >> 0x20);
        iVar20 = *(int *)(iVar38 + 4);
        *(int *)uVar44 = iVar35;
        *(int *)(iVar38 + 4) = iVar20 + 1;
        iVar35 = *(int *)(*(int *)(iVar5 + 0x74) + iVar14 + *(int *)(*(int *)(iVar5 + 0x74) + 0xc));
        QTextTableCell::begin();
        iVar38 = FUN_41b36828(local_44c);
        if (iVar38 + iVar16 + iVar35 < iVar36) {
          bVar3 = false;
        }
        FUN_41b2735a(auStack_414);
        QTextFormat::~QTextFormat((QTextFormat *)local_454);
      }
      else {
        iVar16 = QTextTableCell::column();
        if (iVar16 == iVar15) goto LAB_41b3a1a6;
      }
LAB_41b3a2f2:
    }
    if ((local_4e0 == 0) || (!bVar3)) break;
    piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
    local_4d0 = iVar13 - *piVar8;
    piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
    *piVar8 = iVar13;
    puVar17 = (undefined4 *)FUN_41b3ca70(iVar34,iVar25);
    *puVar17 = 0;
    FUN_41b3c9be(&local_470,uVar21);
    if (iVar28 < iVar25) {
      piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25 + -1);
      piVar12 = (int *)FUN_41b3ca70(iVar34,iVar25 + -1);
      *piVar12 = iVar36 - *piVar8;
    }
    bVar3 = false;
  } while( true );
  uVar44 = local_438;
  if (bVar4) {
    iVar13 = *(int *)(iVar5 + 0x24);
    iVar36 = *(int *)(*(int *)(iVar5 + 0x6c) + iVar14 + *(int *)(*(int *)(iVar5 + 0x6c) + 0xc));
    iVar33 = 0;
    while (local_438._4_4_ = (uint *)((ulonglong)uVar44 >> 0x20), iVar33 < (int)uVar7) {
      local_438._0_4_ = (uint *)0x0;
      local_44c[0] = (uint *)((*(int *)((int)local_46c + local_46c[3] + iVar33 * 4) -
                              (iVar43 + iVar13 * 2 + iVar36)) - local_4d0);
      ppuVar37 = (uint **)&local_438;
      if (-1 < (int)local_44c[0]) {
        ppuVar37 = local_44c;
      }
      puVar17 = (undefined4 *)FUN_41b3ca70(&local_46c,iVar33);
      uVar44 = CONCAT44(local_438._4_4_,(uint *)local_438);
      *puVar17 = *ppuVar37;
      iVar33 = iVar33 + 1;
    }
  }
  local_438 = uVar44;
  if (iVar28 + -1 == iVar25) {
    piVar8 = (int *)FUN_41b3ca70(iVar27,iVar25);
    piVar12 = (int *)FUN_41b3ca70(iVar34,iVar25);
    iVar13 = *piVar8;
    iVar33 = *piVar12;
    piVar8 = (int *)FUN_41b3ca60(iVar27);
    iVar33 = ((iVar13 + iVar33) - *piVar8) + *(int *)(iVar5 + 0x54) + *(int *)(iVar5 + 0x24) * 2;
    *(int *)(iVar5 + 0x7c) = iVar33;
    iVar33 = FUN_41b35a64(iVar33,iVar26);
    iVar33 = *(int *)(iVar5 + 0x7c) - *(int *)(iVar5 + 0x7c) * (iVar33 >> 6);
    *(int *)(iVar5 + 0x7c) = iVar33;
    *(int *)(iVar5 + 0x38) = iVar33 + *(int *)(iVar5 + 0x38);
  }
LAB_41b3a142:
  iVar25 = iVar25 + 1;
  goto LAB_41b3a026;
}
