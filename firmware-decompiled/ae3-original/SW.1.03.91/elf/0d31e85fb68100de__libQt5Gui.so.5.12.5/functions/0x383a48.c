// 功能：功能未能确认；可见对 itemAt、QBitArray::setBit 的调用。
// rea decompile_all
// name: QGridLayoutEngine::fillRowData
// address: 0x383a48
// body: available
// range: 0x383a48-0x3845eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::fillRowData(QGridLayoutRowData*, double const*, double const*,
   Qt::Orientation, QAbstractLayoutStyleInfo const*) const */

void __thiscall
QGridLayoutEngine::fillRowData
          (QGridLayoutEngine *this,QBitArray *param_1,long param_2,long param_3,int param_5,
          long *param_6)

{
  QBitArray *pQVar1;
  QGridLayoutEngine *pQVar2;
  QGridLayoutEngine *pQVar3;
  QGridLayoutEngine *pQVar4;
  QGridLayoutBox *pQVar5;
  QGridLayoutEngine QVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  long *plVar26;
  long *plVar27;
  ulong uVar28;
  undefined8 *puVar29;
  undefined4 *puVar30;
  int extraout_var;
  double *pdVar31;
  QGridLayoutItem *pQVar32;
  QGridLayoutBox *this_00;
  QGridLayoutItem *pQVar33;
  double *pdVar34;
  double *pdVar35;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int iVar36;
  ulong uVar37;
  long lVar38;
  int iVar39;
  ulong uVar40;
  int iVar41;
  long lVar42;
  int iVar43;
  long lVar44;
  double dVar45;
  undefined8 uVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  int local_d4;
  int local_78;
  int local_70;
  uint local_6c;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_28;
  double local_20;
  double local_18;
  double dStack_10;
  double local_8;
  
  uVar18 = (uint)(param_5 == 2);
  bVar15 = param_5 == 2;
  uVar19 = (uint)(param_5 == 1);
  uVar37 = (ulong)(param_5 == 2);
  uVar20 = 3;
  if (!bVar15) {
    uVar20 = 2;
  }
  pQVar2 = this + (uVar37 + 1) * 0x10;
  dVar45 = (double)(**(code **)(*param_6 + 0x20))(param_6,param_5);
  if ((0.0 <= dVar45) && (*(int *)(this + uVar37 * 0x10 + 0x18) != 1)) {
    *(undefined4 *)(this + uVar37 * 0x10 + 0x18) = 2;
    *(double *)(this + uVar37 * 0x10 + 0x10) = dVar45;
  }
  uVar40 = 0;
  lVar38 = uVar37 * 0x28;
  pQVar3 = this + lVar38 + 0x40;
  pQVar4 = this + lVar38 + 0x38;
  while( true ) {
    uVar37 = uVar40 & 0xffffffff;
    iVar39 = (int)uVar40;
    if (*(int *)(this + (long)(int)uVar18 * 0x28 + 0x30) <= iVar39) break;
    bVar16 = 0 < iVar39;
    bVar7 = true;
    for (iVar43 = 0; iVar43 < *(int *)(this + (long)(int)uVar19 * 0x28 + 0x30); iVar43 = iVar43 + 1)
    {
      plVar26 = (long *)itemAt(this,uVar37,iVar43,param_5);
      if (bVar16) {
        plVar27 = (long *)itemAt(this,iVar39 + -1,iVar43,param_5);
        bVar16 = plVar26 == plVar27;
      }
      if ((plVar26 != (long *)0x0) &&
         (cVar17 = (**(code **)(*plVar26 + 0x20))(plVar26), cVar17 == '\0')) {
        bVar7 = false;
      }
    }
    if (((bVar7 || bVar16) && (FUN_00385438(pQVar3,uVar37), extraout_w1 == 0)) &&
       (uVar28 = FUN_00385470(pQVar4,uVar37), uVar28 >> 0x20 == 0)) {
      FUN_003853d0(&local_50,this + lVar38 + 0x50,uVar37);
      FUN_003851e0(&local_28);
      cVar17 = FUN_00380ff4(&local_50,&local_28);
      if (cVar17 != '\0') {
        QBitArray::setBit(param_1,iVar39);
      }
    }
    FUN_00385438(pQVar3,uVar37);
    if (extraout_w1_00 == 1) {
      lVar44 = *(long *)(this + (long)(int)uVar18 * 0x28 + 0x40);
      lVar42 = *(long *)(lVar44 + 0x10);
      puVar29 = (undefined8 *)FUN_0036f000(param_1 + 0x20,uVar40 & 0xffffffff);
      uVar46 = *(undefined8 *)(lVar44 + lVar42 + uVar40 * 0x10);
LAB_00383c94:
      *puVar29 = uVar46;
    }
    else if (*(int *)(pQVar2 + 8) != 0) {
      puVar29 = (undefined8 *)FUN_0036f000(param_1 + 0x20,uVar40 & 0xffffffff);
      uVar46 = *(undefined8 *)pQVar2;
      goto LAB_00383c94;
    }
    uVar28 = uVar40 & 0xffffffff;
    uVar40 = uVar40 + 1;
    uVar21 = FUN_00385470(pQVar4,uVar28);
    puVar30 = (undefined4 *)FUN_0027ad30(param_1 + 0x18,uVar37);
    *puVar30 = uVar21;
  }
  iVar39 = -1;
  uVar37 = 0;
  bVar10 = false;
  param_1[0x28] = (QBitArray)0x0;
  bVar14 = false;
  bVar13 = false;
  bVar16 = false;
  bVar7 = false;
  bVar11 = false;
  local_78 = -1;
  local_70 = -1;
  while( true ) {
    uVar40 = uVar37 & 0xffffffff;
    iVar43 = (int)uVar37;
    if (*(int *)(this + (long)(int)uVar18 * 0x28 + 0x30) <= iVar43) break;
    cVar17 = QBitArray::testBit(param_1,iVar43);
    bVar9 = bVar7;
    bVar12 = bVar11;
    if (cVar17 == '\0') {
      FUN_003861f0(param_1 + 8);
      lVar44 = *(long *)(param_1 + 8);
      lVar42 = *(long *)(lVar44 + 0x10) + uVar37 * 0x28;
      pQVar5 = (QGridLayoutBox *)(lVar44 + lVar42);
      if ((*(byte *)(param_6 + 1) & 1) == 0) {
        local_d4 = local_70;
        local_70 = local_78;
        local_78 = iVar39;
        bVar7 = bVar16;
        bVar11 = bVar13;
      }
      else {
        bVar9 = false;
        bVar12 = false;
        local_d4 = iVar43;
        bVar10 = bVar16;
        bVar14 = bVar13;
      }
      FUN_00385470(pQVar4,uVar40);
      pdVar31 = (double *)FUN_0027ad30(param_1 + 0x18,uVar40);
      bVar8 = true;
      for (iVar39 = 0; iVar39 < *(int *)(this + (long)(int)uVar19 * 0x28 + 0x30);
          iVar39 = iVar39 + 1) {
        pQVar32 = (QGridLayoutItem *)itemAt(this,uVar40,iVar39,param_5);
        if (pQVar32 != (QGridLayoutItem *)0x0) {
          iVar22 = QGridLayoutItem::firstRow(pQVar32,param_5);
          iVar23 = QGridLayoutItem::firstColumn(pQVar32,param_5);
          if ((iVar22 == iVar43) && (iVar39 == iVar23)) {
            iVar23 = QGridLayoutItem::stretchFactor(pQVar32,param_5);
            local_50 = (double)CONCAT44(local_50._4_4_,iVar23);
            uVar28 = (**(code **)(*(long *)pQVar32 + 0x10))(pQVar32,param_5);
            if ((uVar28 & 8) == 0) {
              bVar8 = false;
            }
            iVar24 = QGridLayoutItem::rowSpan(pQVar32,param_5);
            iVar41 = 1;
            for (iVar36 = 1; iVar36 < iVar24; iVar36 = iVar36 + 1) {
              cVar17 = QBitArray::testBit(param_1,iVar36 + iVar43);
              if (cVar17 == '\0') {
                iVar41 = iVar41 + 1;
              }
            }
            if (iVar41 == 1) {
              if ((extraout_var != 1) && (iVar23 != 0)) {
                pdVar34 = &local_50;
                if (iVar23 <= *(int *)pdVar31) {
                  pdVar34 = pdVar31;
                }
                *(int *)pdVar31 = *(int *)pdVar34;
              }
              this_00 = pQVar5;
            }
            else {
              local_28 = (double)CONCAT44(iVar24,iVar22);
              this_00 = (QGridLayoutBox *)FUN_00386924(param_1 + 0x10,(QGridLayoutBox *)&local_28);
              *(int *)(this_00 + 0x28) = iVar23;
            }
            if (((param_3 == 0 || param_2 == 0) ||
                (cVar17 = (**(code **)(*(long *)pQVar32 + 0x30))(pQVar32), cVar17 == '\0')) ||
               (iVar22 = (**(code **)(*(long *)pQVar32 + 0x38))(pQVar32), iVar22 != param_5)) {
              QVar6 = this[0x88];
              dVar45 = -1.0;
            }
            else {
              iVar22 = QGridLayoutItem::lastColumn(pQVar32,param_5);
              dVar45 = *(double *)(param_3 + (long)iVar22 * 8);
              iVar22 = QGridLayoutItem::columnSpan(pQVar32,param_5);
              if (iVar22 != 1) {
                iVar22 = QGridLayoutItem::lastColumn(pQVar32,param_5);
                dVar51 = *(double *)(param_2 + (long)iVar22 * 8);
                iVar22 = QGridLayoutItem::firstColumn(pQVar32,param_5);
                dVar45 = dVar45 + (dVar51 - *(double *)(param_2 + (long)iVar22 * 8));
              }
              QVar6 = this[0x88];
            }
            QGridLayoutItem::box((QGridLayoutBox *)&local_28,dVar45,pQVar32,param_5,(byte)QVar6 & 1)
            ;
            QGridLayoutBox::combine(this_00,(QGridLayoutBox *)&local_28);
            if (iVar41 == 1) {
              uVar25 = (**(code **)(*(long *)pQVar32 + 0x40))(pQVar32,bVar15);
              if ((uVar25 & 0x202) != 0) {
                bVar9 = true;
              }
              if ((uVar25 & 0xfffffdfd) != 0) {
                bVar12 = true;
              }
            }
          }
        }
      }
      if (iVar43 < *(int *)(*(long *)(this + (long)(int)uVar18 * 0x28 + 0x50) + 4)) {
        pdVar31 = (double *)FUN_003853b8(this + lVar38 + 0x50,uVar40);
        local_28 = *pdVar31;
        local_20 = pdVar31[1];
        local_18 = pdVar31[2];
        dStack_10 = pdVar31[3];
        local_8 = pdVar31[4];
        QGridLayoutBox::normalize((QGridLayoutBox *)&local_28);
        dVar45 = local_28;
        if (local_28 <= *(double *)(lVar44 + lVar42)) {
          dVar45 = *(double *)(lVar44 + lVar42);
        }
        *(double *)(lVar44 + lVar42) = dVar45;
        dVar51 = local_18;
        if (local_18 == 3.4028234663852886e+38) {
          dVar51 = *(double *)(pQVar5 + 0x10);
        }
        if (dVar51 <= dVar45) {
          dVar51 = dVar45;
        }
        *(double *)(pQVar5 + 0x10) = dVar51;
        dVar49 = local_20;
        if (local_20 <= *(double *)(pQVar5 + 8)) {
          dVar49 = *(double *)(pQVar5 + 8);
        }
        if (dVar49 <= dVar51) {
          dVar51 = dVar49;
        }
        if (dVar45 < dVar51) {
          dVar45 = dVar51;
        }
        *(double *)(pQVar5 + 8) = dVar45;
      }
      bVar16 = bVar7;
      bVar13 = bVar11;
      if (bVar8) {
        param_1[0x28] = (QBitArray)0x1;
      }
    }
    else {
      local_d4 = local_70;
      local_70 = local_78;
      local_78 = iVar39;
    }
    bVar11 = bVar12;
    bVar7 = bVar9;
    iVar39 = local_78;
    uVar37 = uVar37 + 1;
    local_78 = local_70;
    local_70 = local_d4;
  }
  if ((!bVar7) || (bVar11)) {
LAB_003845e4:
    bVar16 = false;
  }
  else if (bVar13) {
    bVar16 = !bVar16;
  }
  else {
    if (!bVar16) goto LAB_003845e4;
    bVar16 = false;
    if (bVar14) {
      local_6c = uVar18;
      if (bVar10) {
        local_6c = 0;
      }
      goto LAB_003841c4;
    }
  }
  local_6c = 0;
LAB_003841c4:
  if (*(int *)(pQVar2 + 8) == 0) {
    iVar43 = -1;
    for (iVar39 = 0; iVar39 < *(int *)(this + (long)(int)uVar18 * 0x28 + 0x30); iVar39 = iVar39 + 1)
    {
      cVar17 = QBitArray::testBit(param_1,iVar39);
      if (cVar17 == '\0') {
        if ((iVar43 != -1) && (FUN_00385438(pQVar3,iVar43), extraout_w1_01 != 1)) {
          pdVar31 = (double *)FUN_0036f000(param_1 + 0x20,iVar43);
          pQVar1 = param_1 + 8;
          dVar45 = 3.4028234663852886e+38;
          for (iVar22 = 0; iVar22 < *(int *)(this + (long)(int)uVar19 * 0x28 + 0x30);
              iVar22 = iVar22 + 1) {
            pQVar32 = (QGridLayoutItem *)itemAt(this,iVar43,iVar22,param_5);
            pQVar33 = (QGridLayoutItem *)itemAt(this,iVar39,iVar22,param_5);
            if ((pQVar32 != (QGridLayoutItem *)0x0 && pQVar33 != (QGridLayoutItem *)0x0) &&
               (pQVar32 != pQVar33)) {
              uVar21 = (**(code **)(*(long *)pQVar32 + 0x40))(pQVar32,uVar20);
              uVar25 = (**(code **)(*(long *)pQVar33 + 0x40))(pQVar33,bVar15);
              if (((uVar25 >> 9 & 1) != 0) &&
                 (((local_78 == iVar39 && (local_6c != 0)) || ((iVar39 == local_70 && (bVar16))))))
              {
                uVar25 = uVar25 & 0xfffffdff | 2;
              }
              dVar51 = (double)(**(code **)(*param_6 + 0x10))(param_6,uVar21,uVar25,param_5);
              local_58 = dVar51;
              if (param_5 == 1) {
                pdVar34 = (double *)FUN_003853b8(pQVar1,iVar43);
                dVar50 = *pdVar34;
                pdVar34 = (double *)FUN_003853b8(pQVar1,iVar39);
                dVar52 = *pdVar34;
                uVar21 = effectiveAlignment(this,pQVar32);
                dVar47 = 0.0;
                dVar49 = dVar50;
                dVar48 = dVar45;
                local_50 = (double)QGridLayoutItem::geometryWithin
                                             (0,pQVar32,uVar21,(byte)this[0x88] & 1);
                local_48 = dVar47;
                local_40 = dVar49;
                local_38 = dVar48;
                uVar21 = effectiveAlignment(this,pQVar33);
                dVar48 = 0.0;
                dVar49 = dVar45;
                local_28 = (double)QGridLayoutItem::geometryWithin
                                             (0,pQVar33,uVar21,(byte)this[0x88] & 1);
                local_58 = (dVar50 - (local_50 + local_40)) + local_28;
                local_20 = dVar48;
                local_18 = dVar52;
                dStack_10 = dVar49;
              }
              else {
                pdVar34 = (double *)FUN_003853b8(pQVar1,iVar43);
                pdVar35 = (double *)FUN_003853b8(pQVar1,iVar39);
                dVar52 = *pdVar35;
                dVar50 = *pdVar34;
                uVar21 = effectiveAlignment(this,pQVar32);
                dVar47 = 0.0;
                dVar49 = dVar45;
                dVar48 = dVar50;
                local_50 = (double)QGridLayoutItem::geometryWithin
                                             (0,pQVar32,uVar21,(byte)this[0x88] & 1);
                local_48 = dVar47;
                local_40 = dVar49;
                local_38 = dVar48;
                uVar21 = effectiveAlignment(this,pQVar33);
                dVar48 = 0.0;
                dVar49 = dVar45;
                local_28 = (double)QGridLayoutItem::geometryWithin
                                             (0,pQVar33,uVar21,(byte)this[0x88] & 1);
                local_58 = (dVar50 - (local_48 + local_38)) + dVar48;
                local_20 = dVar48;
                local_18 = dVar49;
                dStack_10 = dVar52;
              }
              local_58 = dVar51 - local_58;
              pdVar34 = &local_58;
              if (local_58 < *pdVar31) {
                pdVar34 = pdVar31;
              }
              *pdVar31 = *pdVar34;
            }
          }
        }
        iVar43 = iVar39;
      }
    }
  }
  else if (local_6c != 0 || bVar16) {
    if (bVar16) {
      iVar39 = local_78;
    }
    if ((*(int *)(pQVar2 + 8) != 1) && (FUN_00385438(pQVar3,iVar39), extraout_w1_02 != 1)) {
      dVar45 = (double)(**(code **)(*param_6 + 0x38))(param_6,param_5);
      local_28 = dVar45;
      pdVar34 = (double *)FUN_0036f000(param_1 + 0x20,iVar39);
      pdVar31 = &local_28;
      if (dVar45 < *pdVar34) {
        pdVar31 = pdVar34;
      }
      *pdVar34 = *pdVar31;
    }
  }
  return;
}

