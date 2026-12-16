// 功能：实现 fillRowData：处理相关业务逻辑；调用 QGridLayoutEngine::fillRowData、itemAt、FUN_41bb2222、FUN_41bb2246、FUN_41bb226e，操作全局量 LAB_41bb41c8、LAB_41bb4530，根据条件分支处理，包含循环遍历。
// 名称：fillRowData
// 地址：0x41bb4050
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::fillRowData(QGridLayoutRowData*, float const*, float const*, Qt::Orientation,
   QAbstractLayoutStyleInfo const*) const */

void __thiscall
QGridLayoutEngine::fillRowData
          (QGridLayoutEngine *this,QBitArray *param_1,int param_2,int param_3,int param_5,
          int *param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  float *pfVar15;
  QGridLayoutItem *pQVar16;
  float fVar17;
  uint uVar18;
  QGridLayoutBox *this_00;
  QGridLayoutItem *pQVar19;
  uint uVar20;
  QGridLayoutEngine *pQVar21;
  QGridLayoutEngine *pQVar22;
  float *pfVar23;
  bool bVar24;
  undefined4 uVar25;
  QGridLayoutEngine *pQVar26;
  int iVar27;
  undefined4 uVar28;
  QGridLayoutBox *pQVar29;
  float *pfVar30;
  int iVar31;
  int iVar32;
  float fVar33;
  bool bVar34;
  float fVar35;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  uint local_f8;
  float local_f0;
  int local_ec;
  float local_e4;
  int local_e0;
  float local_d0;
  float local_b8;
  undefined1 auStack_80 [4];
  int local_7c;
  float local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;

  uVar1 = (uint)(param_5 == 2);
  uVar2 = (uint)(param_5 == 1);
  bVar4 = param_5 == 2;
  if (param_5 != 2) {
    uVar25 = 2;
  }
  else {
    uVar25 = 3;
  }
  pQVar26 = this + (uVar1 + 1) * 8;
  fVar35 = (float)(**(code **)(*param_6 + 0x10))(param_6,param_5);
  if (0.0 <= fVar35) {
    if (*(int *)(this + uVar1 * 8 + 0xc) != 1) {
      *(float *)(this + uVar1 * 8 + 8) = fVar35;
      *(undefined4 *)(this + uVar1 * 8 + 0xc) = 2;
    }
  }
  iVar27 = uVar1 * 0x14;
  pQVar21 = this + iVar27 + 0x20;
  pQVar22 = this + iVar27 + 0x1c;
  for (iVar31 = 0; iVar31 < *(int *)(this + iVar27 + 0x18); iVar31 = iVar31 + 1) {
    iVar32 = 0;
    bVar3 = true;
    bVar34 = 0 < iVar31;
    while (iVar32 < *(int *)(this + uVar2 * 0x14 + 0x18)) {
      iVar12 = itemAt(this,iVar31,iVar32,param_5);
      if (bVar34) {
        iVar13 = itemAt(this,iVar31 + -1,iVar32,param_5);
        bVar34 = iVar12 == iVar13;
      }
      iVar32 = iVar32 + 1;
      if (iVar12 != 0) {
        bVar3 = false;
      }
    }
    if ((((bVar3) || (bVar34)) &&
        (FUN_41bb2222(auStack_80,*(undefined4 *)pQVar21,iVar31), local_7c == 0)) &&
       (FUN_41bb2246(&local_78,*(undefined4 *)pQVar22,iVar31), local_74 == 0)) {
      FUN_41bb226e(&local_70,*(undefined4 *)(this + iVar27 + 0x28),iVar31);
      FUN_41bb5064(&local_5c);
      iVar32 = FUN_41bb2448(&local_70,&local_5c);
      if (iVar32 != 0) {
        QBitArray::setBit((int)param_1);
      }
    }
    FUN_41bb2222(&local_5c,*(undefined4 *)pQVar21,iVar31);
    if (local_58 == 1.4013e-45) {
      iVar32 = *(int *)pQVar21;
      iVar12 = *(int *)(iVar32 + 0xc);
      puVar14 = (undefined4 *)FUN_41b981d2(param_1 + 0x10,iVar31);
      uVar28 = *(undefined4 *)(iVar12 + iVar31 * 8 + iVar32);
LAB_41bb41c8:
      *puVar14 = uVar28;
    }
    else if (*(int *)(pQVar26 + 4) != 0) {
      puVar14 = (undefined4 *)FUN_41b981d2(param_1 + 0x10,iVar31);
      uVar28 = *(undefined4 *)pQVar26;
      goto LAB_41bb41c8;
    }
    FUN_41bb2246(&local_5c,*(undefined4 *)pQVar22,iVar31);
    pfVar15 = (float *)FUN_41b1e27a(param_1 + 0xc,iVar31);
    *pfVar15 = local_5c;
  }
  local_d0 = -NAN;
  local_f0 = -NAN;
  bVar3 = false;
  local_b8 = -NAN;
  param_1[0x14] = (QBitArray)0x0;
  bVar11 = false;
  bVar34 = false;
  bVar9 = false;
  bVar7 = false;
  bVar5 = false;
  for (fVar35 = 0.0; (int)fVar35 < *(int *)(this + uVar1 * 0x14 + 0x18);
      fVar35 = (float)((int)fVar35 + 1)) {
    iVar31 = QBitArray::testBit(param_1,(int)fVar35);
    bVar10 = bVar5;
    if (iVar31 == 0) {
      FUN_41bb5a08(param_1 + 4);
      pQVar29 = (QGridLayoutBox *)
                (*(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 4) + 0xc) + (int)fVar35 * 0x14)
      ;
      bVar6 = bVar34;
      bVar8 = bVar7;
      bVar24 = bVar9;
      if ((int)((uint)*(byte *)(param_6 + 1) << 0x1f) < 0) {
        local_d0 = local_f0;
        local_f0 = local_b8;
        bVar24 = false;
        bVar8 = false;
        local_b8 = fVar35;
        bVar6 = bVar7;
        bVar3 = bVar34;
        bVar10 = bVar9;
        bVar11 = bVar5;
      }
      FUN_41bb2246(&local_5c,*(undefined4 *)pQVar22,fVar35);
      fVar33 = local_58;
      pfVar15 = (float *)FUN_41b1e27a(param_1 + 0xc,fVar35);
      bVar5 = true;
      for (local_e0 = 0; local_e0 < *(int *)(this + uVar2 * 0x14 + 0x18); local_e0 = local_e0 + 1) {
        pQVar16 = (QGridLayoutItem *)itemAt(this,fVar35,local_e0,param_5);
        if (pQVar16 != (QGridLayoutItem *)0x0) {
          fVar17 = (float)QGridLayoutItem::firstRow(pQVar16,param_5);
          iVar31 = QGridLayoutItem::firstColumn(pQVar16,param_5);
          if ((fVar17 == fVar35) && (local_e0 == iVar31)) {
            fVar17 = (float)QGridLayoutItem::stretchFactor(pQVar16,param_5);
            local_70 = fVar17;
            uVar18 = (**(code **)(*(int *)pQVar16 + 8))(pQVar16,param_5);
            if ((uVar18 & 8) == 0) {
              bVar5 = false;
            }
            iVar31 = QGridLayoutItem::rowSpan(pQVar16,param_5);
            local_e4 = 1.4013e-45;
            for (iVar32 = 1; iVar32 < iVar31; iVar32 = iVar32 + 1) {
              iVar12 = QBitArray::testBit(param_1,iVar32 + (int)fVar35);
              if (iVar12 == 0) {
                local_e4 = (float)((int)local_e4 + 1);
              }
            }
            if (local_e4 == 1.4013e-45) {
              if ((fVar33 != 1.4013e-45) && (fVar17 != 0.0)) {
                if ((int)*pfVar15 < (int)fVar17) {
                  pfVar23 = &local_70;
                }
                else {
                  pfVar23 = pfVar15;
                }
                *pfVar15 = *pfVar23;
              }
              this_00 = pQVar29;
            }
            else {
              local_58 = local_e4;
              local_5c = fVar35;
              this_00 = (QGridLayoutBox *)FUN_41bb5f04(param_1 + 8,&local_5c);
              *(float *)(this_00 + 0x14) = fVar17;
            }
            if ((((param_3 == 0) || (param_2 == 0)) ||
                (iVar31 = (**(code **)(*(int *)pQVar16 + 0x14))(pQVar16), iVar31 == 0)) ||
               (iVar31 = (**(code **)(*(int *)pQVar16 + 0x18))(pQVar16), iVar31 != param_5)) {
              fVar17 = -1.0;
            }
            else {
              iVar31 = QGridLayoutItem::lastColumn(pQVar16,param_5);
              fVar17 = *(float *)(param_3 + iVar31 * 4);
              iVar31 = QGridLayoutItem::columnSpan(pQVar16,param_5);
              if (iVar31 != 1) {
                iVar31 = QGridLayoutItem::lastColumn(pQVar16,param_5);
                fVar37 = *(float *)(param_2 + iVar31 * 4);
                iVar31 = QGridLayoutItem::firstColumn(pQVar16,param_5);
                fVar17 = fVar17 + (fVar37 - *(float *)(param_2 + iVar31 * 4));
              }
            }
            QGridLayoutItem::box(fVar17,(QGridLayoutBox *)&local_5c,pQVar16,param_5);
            QGridLayoutBox::combine(this_00,(QGridLayoutBox *)&local_5c);
            if (local_e4 == 1.4013e-45) {
              uVar18 = (**(code **)(*(int *)pQVar16 + 0x1c))(pQVar16,bVar4);
              if ((uVar18 & 0x202) != 0) {
                bVar24 = true;
              }
              if ((uVar18 & 0xfffffdfd) != 0) {
                bVar8 = true;
              }
            }
          }
        }
      }
      iVar31 = *(int *)(this + iVar27 + 0x28);
      if ((int)fVar35 < *(int *)(iVar31 + 4)) {
        pfVar15 = (float *)(iVar31 + (int)fVar35 * 0x14 + *(int *)(iVar31 + 0xc));
        local_5c = *pfVar15;
        local_58 = pfVar15[1];
        local_54 = pfVar15[2];
        local_50 = pfVar15[3];
        local_4c = pfVar15[4];
        QGridLayoutBox::normalize((QGridLayoutBox *)&local_5c);
        fVar33 = *(float *)pQVar29;
        if (*(float *)pQVar29 < local_5c) {
          fVar33 = local_5c;
        }
        *(float *)pQVar29 = fVar33;
        fVar17 = local_54;
        if (local_54 == 3.4028235e+38) {
          fVar17 = *(float *)(pQVar29 + 8);
        }
        if (fVar17 <= fVar33) {
          fVar17 = fVar33;
        }
        *(float *)(pQVar29 + 8) = fVar17;
        fVar37 = *(float *)(pQVar29 + 4);
        if (*(float *)(pQVar29 + 4) < local_58) {
          fVar37 = local_58;
        }
        if (fVar17 < fVar37) {
          fVar37 = fVar17;
        }
        if (fVar37 <= fVar33) {
          fVar37 = fVar33;
        }
        *(float *)(pQVar29 + 4) = fVar37;
      }
      bVar7 = bVar8;
      bVar34 = bVar6;
      bVar9 = bVar24;
      if (bVar5) {
        param_1[0x14] = (QBitArray)0x1;
      }
    }
    bVar5 = bVar10;
  }
  if ((!bVar9) || (bVar7)) {
    uVar18 = 0;
    local_f8 = uVar18;
  }
  else {
    if (bVar34) {
      uVar18 = (uint)!bVar5;
    }
    else {
      uVar18 = 0;
    }
    local_f8 = 0;
    if (bVar5) {
      if (!bVar3) {
        local_f8 = 0;
        goto LAB_41bb4530;
      }
      local_f8 = uVar1;
      if (bVar11 || bVar34) {
        local_f8 = 0;
      }
    }
  }
LAB_41bb4530:
  if (*(int *)(pQVar26 + 4) == 0) {
    fVar33 = -NAN;
    for (fVar35 = 0.0; (int)fVar35 < *(int *)(this + uVar1 * 0x14 + 0x18);
        fVar35 = (float)((int)fVar35 + 1)) {
      iVar27 = QBitArray::testBit(param_1,(int)fVar35);
      if (iVar27 == 0) {
        if ((fVar33 != -NAN) &&
           (FUN_41bb2222(&local_5c,*(undefined4 *)pQVar21,fVar33), local_58 != 1.4013e-45)) {
          pfVar15 = (float *)FUN_41b981d2(param_1 + 0x10,fVar33);
          for (local_ec = 0; local_ec < *(int *)(this + uVar2 * 0x14 + 0x18);
              local_ec = local_ec + 1) {
            pQVar16 = (QGridLayoutItem *)itemAt(this,fVar33,local_ec,param_5);
            pQVar19 = (QGridLayoutItem *)itemAt(this,fVar35,local_ec,param_5);
            if (((pQVar16 != (QGridLayoutItem *)0x0) && (pQVar19 != (QGridLayoutItem *)0x0)) &&
               (pQVar16 != pQVar19)) {
              uVar28 = (**(code **)(*(int *)pQVar16 + 0x1c))(pQVar16,uVar25);
              uVar20 = (**(code **)(*(int *)pQVar19 + 0x1c))(pQVar19,bVar4);
              if (((int)(uVar20 << 0x16) < 0) &&
                 (((fVar35 == local_f0 && (local_f8 != 0)) ||
                  ((fVar35 == local_b8 && (uVar18 != 0)))))) {
                uVar20 = uVar20 & 0xfffffdff | 2;
              }
              fVar17 = (float)(**(code **)(*param_6 + 8))(param_6,uVar28,uVar20,param_5);
              iVar27 = *(int *)(param_1 + 4);
              local_78 = fVar17;
              if (param_5 == 1) {
                iVar27 = iVar27 + *(int *)(iVar27 + 0xc);
                fVar37 = *(float *)(iVar27 + (int)fVar33 * 0x14);
                uVar38 = *(undefined4 *)(iVar27 + (int)fVar35 * 0x14);
                uVar28 = effectiveAlignment(this,pQVar16);
                QGridLayoutItem::geometryWithin(0,0,fVar37,0x7f7fffff,0xbf800000,pQVar16,uVar28);
                local_70 = extraout_s0;
                local_6c = extraout_s1;
                local_68 = extraout_s2;
                local_64 = extraout_s3;
                uVar28 = effectiveAlignment(this,pQVar19);
                QGridLayoutItem::geometryWithin(0,0,uVar38,0x7f7fffff,0xbf800000,pQVar19,uVar28);
                fVar37 = (fVar37 - (local_70 + local_68)) + extraout_s0_00;
                local_5c = extraout_s0_00;
                local_58 = extraout_s1_00;
                local_54 = extraout_s2_00;
                local_50 = extraout_s3_00;
              }
              else {
                pfVar23 = (float *)(*(int *)(iVar27 + 0xc) + (int)fVar33 * 0x14 + iVar27);
                pfVar30 = (float *)(iVar27 + *(int *)(iVar27 + 0xc) + (int)fVar35 * 0x14);
                fVar37 = pfVar23[3];
                fVar39 = *pfVar23;
                fVar40 = *pfVar30;
                if (fVar37 < 0.0) {
                  fVar37 = -1.0;
                }
                else {
                  fVar37 = fVar37 + (fVar39 - (fVar37 + pfVar23[4])) * 0.5;
                }
                fVar36 = pfVar30[3];
                if (fVar36 < 0.0) {
                  fVar36 = -1.0;
                }
                else {
                  fVar36 = fVar36 + (fVar40 - (fVar36 + pfVar30[4])) * 0.5;
                }
                uVar28 = effectiveAlignment(this,pQVar16);
                QGridLayoutItem::geometryWithin(0,0,0x7f7fffff,fVar39,fVar37,pQVar16,uVar28);
                local_70 = extraout_s0_01;
                local_6c = extraout_s1_01;
                local_68 = extraout_s2_01;
                local_64 = extraout_s3_01;
                uVar28 = effectiveAlignment(this,pQVar19);
                QGridLayoutItem::geometryWithin(0,0,0x7f7fffff,fVar40,fVar36,pQVar19,uVar28);
                local_5c = extraout_s0_02;
                local_58 = extraout_s1_02;
                local_54 = extraout_s2_02;
                local_50 = extraout_s3_02;
                fVar37 = (fVar39 - (local_6c + local_64)) + extraout_s1_02;
              }
              local_78 = fVar17 - fVar37;
              pfVar23 = &local_78;
              if (fVar17 - fVar37 < *pfVar15) {
                pfVar23 = pfVar15;
              }
              *pfVar15 = *pfVar23;
            }
          }
        }
        fVar33 = fVar35;
      }
    }
  }
  else {
    if (uVar18 == 0) {
      if (local_f8 == 0) {
        return;
      }
      local_f0 = local_d0;
    }
    if (*(int *)(pQVar26 + 4) != 1) {
      FUN_41bb2222(&local_5c,*(undefined4 *)(this + iVar27 + 0x20),local_f0);
      if (local_58 != 1.4013e-45) {
        fVar35 = (float)(**(code **)(*param_6 + 0x1c))(param_6,param_5);
        local_5c = fVar35;
        pfVar23 = (float *)FUN_41b981d2(param_1 + 0x10,local_f0);
        pfVar15 = &local_5c;
        if (fVar35 < *pfVar23) {
          pfVar15 = pfVar23;
        }
        *pfVar23 = *pfVar15;
      }
    }
  }
  return;
}
