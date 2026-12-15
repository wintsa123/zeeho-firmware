// 功能：QSGBasicInternalRectangleNode：更新 Geometry。
// rea decompile_all
// name: QSGBasicInternalRectangleNode::updateGeometry
// address: 0x27ae34
// body: available
// range: 0x27ae34-0x27cd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBasicInternalRectangleNode::updateGeometry() */

void __thiscall QSGBasicInternalRectangleNode::updateGeometry(QSGBasicInternalRectangleNode *this)

{
  uint uVar1;
  QSGBasicInternalRectangleNode *pQVar2;
  uint uVar3;
  QSGBasicInternalRectangleNode QVar4;
  undefined2 uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  short sVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  double *pdVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  void *pvVar30;
  ulong uVar31;
  double *pdVar32;
  uint uVar33;
  undefined2 extraout_w8;
  undefined2 extraout_w8_00;
  uint extraout_w8_01;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  ulong extraout_x8_03;
  undefined2 extraout_w9;
  undefined2 extraout_w9_00;
  undefined8 extraout_x9;
  ulong extraout_x9_00;
  undefined8 extraout_x9_01;
  ulong extraout_x9_02;
  ulong extraout_x9_03;
  ulong extraout_x9_04;
  undefined8 extraout_x9_05;
  ulong extraout_x9_06;
  ulong extraout_x9_07;
  ulong extraout_x9_08;
  ulong extraout_x9_09;
  undefined8 extraout_x9_10;
  undefined2 extraout_w10;
  undefined2 extraout_w10_00;
  ulong extraout_x10;
  ulong extraout_x10_00;
  undefined2 extraout_w11;
  undefined2 extraout_w11_00;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  ulong extraout_x12_02;
  ulong extraout_x12_03;
  ulong extraout_x12_04;
  ulong extraout_x12_05;
  ulong extraout_x12_06;
  ulong extraout_x12_07;
  ulong extraout_x12_08;
  ulong extraout_x12_09;
  ulong extraout_x12_10;
  ulong extraout_x13;
  int iVar34;
  QSGGeometry *this_00;
  int iVar35;
  void *pvVar36;
  ulong uVar37;
  ulong uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  undefined8 uVar53;
  float fVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  double dVar64;
  double dVar65;
  float fVar66;
  float fVar67;
  double dVar68;
  float fVar69;
  double dVar70;
  float fVar71;
  float fVar72;
  double dVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float local_c4;
  float local_c0;
  int local_b0;
  float local_ac;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  undefined2 local_7c;
  float local_74;
  float local_70;
  uint local_60;
  uint local_5c;
  uint local_48;
  ulong local_38;
  ulong local_30;
  uint local_28;
  float local_24;
  undefined1 local_20;
  undefined1 local_18;
  undefined1 local_10;
  undefined1 local_c;
  ulong local_8;
  
  local_24 = (float)*(double *)(this + 0xa0);
  fVar43 = (float)*(double *)(this + 0xa8);
  fVar77 = local_24;
  if (fVar43 <= local_24) {
    fVar77 = fVar43;
  }
  fVar77 = fVar77 * 0.5;
  fVar78 = (float)*(double *)(this + 0xe0);
  if (fVar77 < (float)*(double *)(this + 0xe0)) {
    fVar78 = fVar77;
  }
  if (((byte)this[0xe8] & 1) != 0) {
    if (fVar78 < 0.0) {
      iVar21 = (int)((fVar78 - (float)(int)(fVar78 - 1.0)) + 0.5) + (int)(fVar78 - 1.0);
    }
    else {
      iVar21 = (int)(fVar78 + 0.5);
    }
    fVar78 = (float)iVar21;
  }
  this_00 = *(QSGGeometry **)(this + 0x50);
  QSGGeometry::setDrawingMode(this_00,5);
  iVar21 = *(int *)(*(long *)(this_00 + 0x18) + 4);
  local_8 = FUN_0027acb0(this + 0xb8);
  uVar37 = local_8 & 0xffffffff;
  local_8 = local_8 & 0xff;
  local_30 = uVar37 >> 8 & 0xff;
  local_38 = uVar37 >> 0x10 & 0xff;
  local_28 = (uint)(uVar37 >> 0x18);
  uVar37 = FUN_0027acb0(this + 200);
  uVar42 = uVar37 & 0xffffffff;
  uVar3 = (uint)uVar37 & 0xff;
  uVar17 = (uint)(uVar42 >> 8);
  QVar4 = this[0xe8];
  uVar18 = (uint)(uVar42 >> 0x10);
  iVar15 = (int)(uVar42 >> 0x18);
  pQVar2 = this + 0xb0;
  local_74 = fVar43;
  if (((byte)QVar4 >> 4 & 1) != 0) {
    local_74 = local_24;
    local_24 = fVar43;
  }
  iVar34 = 0;
  local_80 = *(int *)(*(long *)(this + 0xb0) + 4);
  while ((iVar34 < local_80 &&
         (pdVar26 = (double *)FUN_0027cf58(pQVar2,iVar34), *pdVar26 <= (double)(fVar78 / local_24)))
        ) {
    iVar34 = iVar34 + 1;
  }
  do {
    local_80 = local_80 + -1;
    if (local_80 < iVar34) break;
    pdVar26 = (double *)FUN_0027cf58(pQVar2,local_80);
  } while ((double)(1.0 - fVar78 / local_24) <= *pdVar26);
  dVar68 = *(double *)(this + 0x90);
  dVar73 = *(double *)(this + 0x98);
  dVar56 = *(double *)(this + 0xa0);
  dVar55 = *(double *)(this + 0xa8);
  local_20 = (undefined1)(uVar42 >> 8);
  local_18 = (undefined1)(uVar42 >> 0x10);
  local_10 = (undefined1)uVar37;
  local_c = (undefined1)(uVar42 >> 0x18);
  if (*(double *)(this + 0xd8) <= 0.0) {
    if (fVar78 == 0.0) {
      dVar65 = dVar56;
      dVar57 = dVar55;
      dVar58 = dVar73;
      dVar64 = dVar68;
    }
    else {
      dVar64 = (double)fVar78;
      dVar65 = dVar56 + ((double)-fVar78 - dVar64);
      dVar57 = dVar55 + ((double)-fVar78 - dVar64);
      dVar58 = dVar64 + dVar73;
      dVar64 = dVar64 + dVar68;
    }
    iVar23 = (local_80 - iVar34) + 3;
    iVar39 = iVar23 * 2;
    if ((((byte)QVar4 & 2) == 0) && (fVar78 == 0.0)) {
      iVar23 = iVar39;
    }
    else {
      iVar23 = iVar23 * 4;
      if (fVar78 != 0.0) {
        iVar35 = iVar23 + 8;
        if (((byte)QVar4 & 2) == 0) {
          iVar35 = iVar23 + 4;
        }
        iVar23 = iVar35;
      }
    }
    iVar22 = QColor::alpha();
    iVar35 = (iVar39 + 1) * 2;
    if (iVar22 < 1) {
      bVar19 = *(int *)(*(long *)(this + 0xb0) + 4) != 0;
      if (!bVar19) {
        iVar39 = 0;
      }
    }
    else {
      bVar19 = true;
    }
    if (((byte)this[0xe8] >> 1 & 1) == 0) {
      local_48 = 0;
    }
    else {
      iVar22 = iVar39 + (iVar35 >> 1);
      iVar39 = iVar39 + iVar35;
      local_48 = iVar22 + 1;
    }
    if (fVar78 == 0.0) {
      uVar25 = 0;
      local_60 = 0;
    }
    else {
      local_60 = 0;
      uVar25 = iVar39 + (iVar35 >> 1) + 1;
      iVar39 = iVar39 + iVar35;
      if ((((byte)this[0xe8] & 2) != 0) && (fVar78 != 0.0)) {
        local_60 = iVar39 + 6;
        iVar39 = iVar39 + 10;
      }
    }
    QSGGeometry::allocate(this_00,iVar23,iVar39);
    pvVar36 = *(void **)(this_00 + 0x20);
    memset(pvVar36,0,(long)(iVar23 * iVar21));
    lVar27 = QSGGeometry::indexData(this_00);
    QVar4 = this[0xe8];
    dVar50 = dVar58;
    if (((byte)QVar4 & 0x10) == 0) {
      dVar50 = dVar64;
    }
    fVar43 = (float)dVar50;
    if (((byte)QVar4 & 0x10) == 0) {
      dVar50 = dVar65 + dVar64;
    }
    else {
      dVar50 = dVar57 + dVar58;
    }
    dVar51 = dVar68;
    if (((byte)QVar4 & 0x10) != 0) {
      dVar51 = dVar73;
    }
    if (((byte)QVar4 & 0x10) == 0) {
      dVar52 = dVar56 + dVar68;
    }
    else {
      dVar52 = dVar55 + dVar73;
    }
    dVar70 = dVar64;
    if (((byte)QVar4 & 0x10) == 0) {
      dVar70 = dVar58;
    }
    fVar69 = (float)dVar70;
    if (((byte)QVar4 & 0x10) == 0) {
      dVar65 = dVar57 + dVar58;
    }
    else {
      dVar65 = dVar65 + dVar64;
    }
    fVar62 = (float)dVar65;
    dVar65 = dVar73;
    if (((byte)QVar4 & 0x10) != 0) {
      dVar65 = dVar68;
    }
    fVar44 = (float)dVar65;
    if (((byte)QVar4 & 0x10) == 0) {
      dVar56 = dVar55 + dVar73;
    }
    else {
      dVar56 = dVar56 + dVar68;
    }
    fVar66 = (float)dVar56;
    uVar37 = 0;
    uVar1 = 0;
    local_70 = -NAN;
    local_5c = uVar25;
    uVar13 = local_60;
    uVar40 = local_48;
    do {
      if (local_70 == 1.4013e-45) {
        fVar67 = (float)dVar50;
        dVar55 = dVar52;
      }
      else {
        fVar67 = fVar43;
        dVar55 = dVar51;
      }
      fVar75 = (float)dVar55;
      uVar42 = uVar37 & 0xffffffff;
      fVar45 = ((fVar67 - fVar43) + fVar78) / local_24;
      while( true ) {
        iVar21 = (int)uVar42;
        uVar33 = iVar21 + 1U & 0xffff;
        sVar11 = (short)uVar42;
        uVar10 = (undefined2)(iVar21 + 1U);
        if (local_80 < iVar34) break;
        pdVar26 = (double *)FUN_0027cf58(pQVar2,iVar34);
        if ((double)fVar45 < *pdVar26) break;
        fVar59 = (float)((double)(fVar43 - fVar78) + (double)local_24 * *pdVar26);
        uVar29 = FUN_0027acb0(pdVar26 + 1);
        uVar38 = uVar29 & 0xffffffff;
        local_8 = uVar29 & 0xff;
        uVar37 = local_8;
        local_28 = (uint)(uVar38 >> 0x18);
        local_30 = uVar38 >> 8 & 0xff;
        local_38 = uVar38 >> 0x10 & 0xff;
        if (bVar19) {
          uVar31 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
          uVar1 = uVar1 + 2;
          *(short *)(lVar27 + uVar31) = sVar11;
          *(undefined2 *)(lVar27 + uVar31 + 2) = uVar10;
        }
        uVar41 = iVar21 + 2U & 0xffff;
        uVar12 = (undefined2)(iVar21 + 2U);
        if (fVar78 != 0.0) {
          iVar23 = uVar25 - 1;
          uVar25 = uVar25 - 2;
          lVar28 = ((long)iVar23 + 2) * 2;
          uVar5 = *(undefined2 *)(lVar27 + lVar28);
          lVar28 = lVar27 + lVar28;
          *(undefined2 *)(lVar28 + -6) = uVar12;
          *(undefined2 *)(lVar28 + -4) = uVar5;
          uVar31 = -(ulong)(local_5c >> 0x1f) & 0xfffffffe00000000 | (ulong)local_5c << 1;
          *(short *)(lVar27 + uVar31) = sVar11 + 3;
          lVar28 = lVar27 + uVar31;
          *(undefined2 *)(lVar28 + 2) = *(undefined2 *)(lVar28 + -2);
          local_5c = local_5c + 2;
        }
        QVar4 = this[0xe8];
        if (((byte)QVar4 >> 1 & 1) == 0) {
          lVar28 = uVar42 * 0xc;
          if (((byte)QVar4 >> 4 & 1) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar59;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar62;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar62;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar59;
          }
          local_8._0_1_ = (undefined1)uVar29;
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = (undefined1)local_8;
          uVar7 = (undefined1)(uVar38 >> 8);
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = uVar7;
          uVar8 = (undefined1)(uVar38 >> 0x10);
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = uVar8;
          uVar9 = (undefined1)(uVar38 >> 0x18);
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = uVar9;
          lVar28 = (ulong)uVar33 * 0xc;
          if (((byte)QVar4 & 0x10) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar59;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar69;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar69;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar59;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = (undefined1)local_8;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = uVar7;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = uVar8;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = uVar9;
          if (fVar78 != 0.0) {
            lVar28 = (ulong)uVar41 * 0xc;
            QVar4 = this[0xe8];
            if (((byte)QVar4 >> 4 & 1) == 0) {
              *(float *)((long)pvVar36 + lVar28) = fVar59;
              *(float *)((long)pvVar36 + lVar28 + 4) = fVar62;
            }
            else {
              *(float *)((long)pvVar36 + lVar28) = fVar62;
              *(float *)((long)pvVar36 + lVar28 + 4) = fVar59;
            }
            *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
            *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
            *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
            *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
            uVar41 = iVar21 + 4U & 0xffff;
            lVar28 = (ulong)(iVar21 + 3U & 0xffff) * 0xc;
            if (((byte)QVar4 & 0x10) == 0) {
              *(float *)((long)pvVar36 + lVar28) = fVar59;
              *(float *)((long)pvVar36 + lVar28 + 4) = fVar69;
            }
            else {
              *(float *)((long)pvVar36 + lVar28) = fVar69;
              *(float *)((long)pvVar36 + lVar28 + 4) = fVar59;
            }
            *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
            *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
            *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
            *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
          }
        }
        else {
          uVar14 = local_48 - 1;
          local_48 = local_48 - 2;
          uVar29 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar14 << 1;
          *(undefined2 *)(lVar27 + uVar29) = uVar12;
          *(short *)(lVar27 + uVar29 + -2) = sVar11;
          uVar29 = -(ulong)(uVar40 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar40 << 1;
          local_7c = (undefined2)(iVar21 + 3U);
          *(undefined2 *)(lVar27 + uVar29) = uVar10;
          *(undefined2 *)(lVar27 + uVar29 + 2) = local_7c;
          pdVar26 = (double *)FUN_0027cf58(pQVar2,iVar34);
          dVar55 = *pdVar26;
          if (dVar55 <= 0.5) {
            fVar60 = fVar77 - fVar59;
            if (fVar77 - fVar59 <= 0.0) {
              fVar60 = 0.0;
            }
          }
          else {
            fVar60 = (local_24 - fVar59) - fVar77;
            if (0.0 < fVar60) {
              fVar60 = 0.0;
            }
          }
          uVar53 = FUN_0027a960(fVar59,fVar62,fVar60,(local_74 - fVar62) - fVar77,
                                (void *)((long)pvVar36 + uVar42 * 0x14),uVar38,
                                (byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(uVar53,fVar69,
                       (void *)((long)pvVar36 + (ulong)uVar33 * (extraout_x9_06 & 0xffffffff)),
                       uVar38,(byte)this[0xe8] >> 4 & 1);
          pvVar30 = (void *)((long)pvVar36 + (ulong)uVar41 * (extraout_x9_07 & 0xffffffff));
          if (fVar78 == 0.0) {
            fVar60 = fVar77;
            if (dVar55 <= 0.5) {
              fVar60 = -fVar77;
            }
            FUN_0027a960(fVar59,fVar62,fVar60,fVar77,pvVar30,0,(byte)this[0xe8] >> 4 & 1);
            uVar33 = 0;
            bVar16 = (byte)this[0xe8] >> 4 & 1;
            uVar42 = extraout_x9_09;
          }
          else {
            fVar60 = 0.49;
            if (dVar55 <= 0.5) {
              fVar60 = -0.49;
            }
            uVar33 = uVar3 | (uVar17 & 0xff) << 8 | (uVar18 & 0xff) << 0x10 | iVar15 << 0x18;
            FUN_0027a960(fVar59,fVar62,fVar78 * fVar60,fVar78 * 0.49,pvVar30,uVar33,
                         (byte)this[0xe8] >> 4 & 1);
            bVar16 = (byte)this[0xe8] >> 4;
            uVar42 = extraout_x9_08;
          }
          uVar41 = iVar21 + 4U & 0xffff;
          FUN_0027a960(fVar59,fVar69,
                       (void *)((long)pvVar36 +
                               (ulong)(iVar21 + 3U & 0xffff) * (uVar42 & 0xffffffff)),uVar33,
                       bVar16 & 1);
          uVar40 = uVar40 + 2;
        }
        iVar34 = iVar34 + 1;
        uVar42 = (ulong)uVar41;
        local_8 = uVar37;
      }
      lVar28 = *(long *)(this + 0xb0);
      if (*(int *)(lVar28 + 4) != 0) {
        if (iVar34 == 0) {
          lVar28 = lVar28 + *(long *)(lVar28 + 0x10) + 8;
        }
        else {
          if (iVar34 != *(int *)(lVar28 + 4)) {
            pdVar26 = (double *)FUN_0027cf58(pQVar2,iVar34 + -1);
            pdVar32 = (double *)FUN_0027cf58(pQVar2,iVar34);
            fVar45 = (float)(((double)fVar45 - *pdVar26) / (*pdVar32 - *pdVar26));
            FUN_0027acb0(pdVar26 + 1);
            uVar37 = FUN_0027a908(1.0 - fVar45);
            FUN_0027acb0(pdVar32 + 1);
            uVar53 = FUN_0027a908(fVar45);
            local_28 = ((uint)((ulong)uVar53 >> 0x18) & 0xff) + ((uint)uVar37 >> 0x18) & 0xff;
            local_8 = (ulong)((uint)uVar37 + (int)uVar53) & 0xffffffff000000ff;
            local_38 = (ulong)(((uint)((uVar37 & 0xffffffff) >> 0x10) & 0xff) +
                              ((uint)((ulong)uVar53 >> 0x10) & 0xff)) & 0xffffffff000000ff;
            local_30 = (ulong)(((uint)((uVar37 & 0xffffffff) >> 8) & 0xff) +
                              ((uint)((ulong)uVar53 >> 8) & 0xff)) & 0xffffffff000000ff;
            goto LAB_0027b254;
          }
          lVar28 = lVar28 + *(long *)(lVar28 + 0x10) + (long)iVar34 * 0x18 + -0x10;
        }
        local_8 = FUN_0027acb0(lVar28);
        uVar37 = local_8 & 0xffffffff;
        local_8 = local_8 & 0xff;
        local_30 = uVar37 >> 8 & 0xff;
        local_38 = uVar37 >> 0x10 & 0xff;
        local_28 = (uint)(uVar37 >> 0x18);
      }
LAB_0027b254:
      if (bVar19) {
        uVar37 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
        uVar1 = uVar1 + 2;
        *(short *)(lVar27 + uVar37) = sVar11;
        *(undefined2 *)(lVar27 + uVar37 + 2) = uVar10;
      }
      uVar37 = (ulong)(iVar21 + 2U & 0xffff);
      uVar12 = (undefined2)(iVar21 + 2U);
      if (fVar78 != 0.0) {
        uVar41 = uVar25 - 1;
        uVar25 = uVar25 - 2;
        uVar29 = -(ulong)(uVar41 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar41 << 1;
        *(short *)(lVar27 + uVar29) = sVar11 + 4;
        *(undefined2 *)(lVar27 + uVar29 + -2) = uVar12;
        uVar29 = -(ulong)(local_5c >> 0x1f) & 0xfffffffe00000000 | (ulong)local_5c << 1;
        *(short *)(lVar27 + uVar29) = sVar11 + 3;
        local_5c = local_5c + 2;
        *(short *)(lVar27 + uVar29 + 2) = sVar11 + 5;
      }
      QVar4 = this[0xe8];
      if (((byte)QVar4 >> 1 & 1) == 0) {
        lVar28 = uVar42 * 0xc;
        if (((byte)QVar4 >> 4 & 1) == 0) {
          *(float *)((long)pvVar36 + lVar28) = fVar67;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar62;
        }
        else {
          *(float *)((long)pvVar36 + lVar28) = fVar62;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar67;
        }
        *(undefined1 *)((long)pvVar36 + lVar28 + 8) = (undefined1)local_8;
        *(undefined1 *)((long)pvVar36 + lVar28 + 9) = (undefined1)local_30;
        *(undefined1 *)((long)pvVar36 + lVar28 + 10) = (undefined1)local_38;
        *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = (undefined1)local_28;
        lVar28 = (ulong)uVar33 * 0xc;
        if (((byte)QVar4 & 0x10) == 0) {
          *(float *)((long)pvVar36 + lVar28) = fVar67;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar69;
        }
        else {
          *(float *)((long)pvVar36 + lVar28) = fVar69;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar67;
        }
        *(undefined1 *)((long)pvVar36 + lVar28 + 8) = (undefined1)local_8;
        *(undefined1 *)((long)pvVar36 + lVar28 + 9) = (undefined1)local_30;
        *(undefined1 *)((long)pvVar36 + lVar28 + 10) = (undefined1)local_38;
        *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = (undefined1)local_28;
        if (fVar78 != 0.0) {
          lVar28 = uVar37 * 0xc;
          QVar4 = this[0xe8];
          if (((byte)QVar4 >> 4 & 1) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar67;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar62;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar62;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar67;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
          lVar28 = (ulong)(iVar21 + 3U & 0xffff) * 0xc;
          if (((byte)QVar4 & 0x10) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar67;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar69;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar69;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar67;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
          lVar28 = (ulong)(iVar21 + 4U & 0xffff) * 0xc;
          if (((byte)QVar4 & 0x10) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar75;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar66;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar66;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar75;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
          uVar37 = (ulong)(iVar21 + 6U & 0xffff);
          lVar28 = (ulong)(iVar21 + 5U & 0xffff) * 0xc;
          if (((byte)QVar4 & 0x10) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar75;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar44;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar44;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar75;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
        }
      }
      else {
        uVar41 = local_48 - 1;
        local_48 = local_48 - 2;
        uVar37 = -(ulong)(uVar41 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar41 << 1;
        *(undefined2 *)(lVar27 + uVar37) = uVar12;
        *(short *)(lVar27 + uVar37 + -2) = sVar11;
        uVar37 = -(ulong)(uVar40 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar40 << 1;
        *(undefined2 *)(lVar27 + uVar37) = uVar10;
        *(short *)(lVar27 + uVar37 + 2) = sVar11 + 3;
        if (local_70 == 1.4013e-45) {
          fVar45 = (local_24 - fVar67) - fVar77;
          if (0.0 < fVar45) {
            fVar45 = 0.0;
          }
        }
        else {
          fVar45 = fVar77 - fVar67;
          if (fVar45 <= 0.0) {
            fVar45 = 0.0;
          }
        }
        uVar41 = (uint)local_8 | (int)local_30 << 8 | (int)local_38 << 0x10 | local_28 << 0x18;
        uVar53 = FUN_0027a960(fVar67,fVar62,fVar45,(local_74 - fVar62) - fVar77,
                              (void *)((long)pvVar36 + uVar42 * 0x14),uVar41,
                              (byte)this[0xe8] >> 4 & 1);
        FUN_0027a960(uVar53,fVar69,
                     (void *)((long)pvVar36 + (ulong)uVar33 * (extraout_x12 & 0xffffffff)),uVar41,
                     (byte)this[0xe8] >> 4 & 1);
        pvVar30 = (void *)((long)pvVar36 +
                          (extraout_x8 & 0xffffffff) * (extraout_x12_00 & 0xffffffff));
        uVar33 = iVar21 + 4U & 0xffff;
        fVar45 = (float)(int)local_70;
        if (fVar78 == 0.0) {
          uVar53 = FUN_0027a960(uVar33,fVar67,fVar62,fVar45 * fVar77,fVar77,pvVar30,0,
                                (byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(uVar53,fVar69,extraout_x9_10,0,(byte)this[0xe8] >> 4 & 1);
          uVar37 = extraout_x8_03;
          uVar40 = uVar40 + 2;
        }
        else {
          uVar41 = uVar3 | (uVar17 & 0xff) << 8 | (uVar18 & 0xff) << 0x10 | iVar15 << 0x18;
          FUN_0027a960(uVar33,fVar67,fVar62,fVar78 * 0.49 * fVar45,fVar78 * 0.49,pvVar30,uVar41,
                       (byte)this[0xe8] >> 4 & 1);
          fVar59 = fVar78 * -0.49;
          FUN_0027a960(fVar67,fVar69,extraout_x9,uVar41,(byte)this[0xe8] >> 4 & 1);
          uVar53 = FUN_0027a960(fVar75,fVar66,fVar45 * fVar59,
                                (void *)((long)pvVar36 +
                                        (extraout_x8_00 & 0xffffffff) *
                                        (extraout_x12_01 & 0xffffffff)),uVar41,
                                (byte)this[0xe8] >> 4 & 1);
          uVar53 = FUN_0027a960(uVar53,fVar44,
                                (void *)((long)pvVar36 +
                                        (extraout_x10 & 0xffffffff) * (extraout_x12_02 & 0xffffffff)
                                        ),uVar41,(byte)this[0xe8] >> 4 & 1);
          uVar53 = FUN_0027a960(uVar53,fVar66,fVar77 * fVar45,fVar77,
                                (void *)((long)pvVar36 +
                                        (extraout_x11 & 0xffffffff) * (extraout_x12_03 & 0xffffffff)
                                        ),0,(byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(uVar53,fVar44,
                       (void *)((long)pvVar36 +
                               (extraout_x9_00 & 0xffffffff) * (extraout_x12_04 & 0xffffffff)),0,
                       (byte)this[0xe8] >> 4 & 1);
          uVar33 = uVar13 - 1;
          uVar13 = uVar13 - 2;
          uVar37 = -(ulong)(uVar33 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar33 << 1;
          *(undefined2 *)(lVar27 + uVar37) = extraout_w11;
          *(undefined2 *)(lVar27 + uVar37 + -2) = extraout_w8;
          uVar42 = -(ulong)(local_60 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_60 << 1;
          uVar37 = extraout_x13 & 0xffffffff;
          local_60 = local_60 + 2;
          *(undefined2 *)(lVar27 + uVar42) = extraout_w10;
          *(undefined2 *)(lVar27 + uVar42 + 2) = extraout_w9;
          uVar40 = uVar40 + 2;
        }
      }
      local_70 = (float)((int)local_70 + 2);
      if (local_70 == 4.2039e-45) {
        if (((byte)this[0xe8] >> 1 & 1) != 0) {
          uVar37 = -(ulong)(local_48 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(local_48 - 1) << 1;
          lVar28 = lVar27 + (long)(int)uVar40 * 2;
          *(undefined2 *)(lVar27 + uVar37) = *(undefined2 *)(lVar28 + -2);
          *(undefined2 *)(lVar27 + uVar37 + -2) = *(undefined2 *)(lVar28 + -4);
        }
        if (fVar78 != 0.0) {
          uVar37 = -(ulong)(uVar25 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar25 - 1) << 1;
          lVar28 = lVar27 + (long)(int)local_5c * 2;
          *(undefined2 *)(lVar27 + uVar37) = *(undefined2 *)(lVar28 + -2);
          *(undefined2 *)(lVar27 + uVar37 + -2) = *(undefined2 *)(lVar28 + -4);
        }
        if (((byte)this[0xe8] >> 1 & 1) == 0) {
          return;
        }
        if (fVar78 == 0.0) {
          return;
        }
        uVar37 = -(ulong)(uVar13 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar13 - 1) << 1;
        lVar28 = lVar27 + (long)(int)local_60 * 2;
        *(undefined2 *)(lVar27 + uVar37) = *(undefined2 *)(lVar28 + -2);
        *(undefined2 *)(lVar27 + uVar37 + -2) = *(undefined2 *)(lVar28 + -4);
        return;
      }
    } while( true );
  }
  fVar43 = (float)*(double *)(this + 0xd8);
  if (fVar77 < fVar43) {
    fVar43 = fVar77;
  }
  dVar65 = (double)fVar43;
  dVar68 = dVar65 + dVar68;
  dVar73 = dVar65 + dVar73;
  dVar56 = dVar56 + ((double)-fVar43 - dVar65);
  dVar55 = dVar55 + ((double)-fVar43 - dVar65);
  fVar69 = fVar43 - fVar78;
  iVar23 = (int)(dVar65 * 0.5235987755982988);
  if (iVar23 < 3) {
    iVar23 = 3;
  }
  if (0x12 < iVar23) {
    iVar23 = 0x12;
  }
  iVar39 = (local_80 - iVar34) + 1 + (iVar23 + 1) * 2;
  iVar22 = (iVar23 + 1) * 4;
  iVar35 = iVar39 * 2;
  if ((((byte)QVar4 & 2) == 0) && (fVar78 == 0.0)) {
    iVar39 = iVar35;
  }
  else {
    iVar39 = iVar39 * 4;
    if (fVar78 != 0.0) {
      iVar39 = iVar39 + iVar22;
      if (((byte)QVar4 & 2) != 0) {
        iVar39 = iVar39 + iVar22;
      }
    }
  }
  iVar6 = (iVar35 + 1) * 2;
  iVar24 = QColor::alpha();
  if (iVar24 < 1) {
    bVar19 = *(int *)(*(long *)(this + 0xb0) + 4) != 0;
    if (!bVar19) {
      iVar35 = 0;
    }
  }
  else {
    bVar19 = true;
  }
  if (((byte)this[0xe8] >> 1 & 1) == 0) {
    if (fVar78 != 0.0) {
      local_84 = 0;
      goto LAB_0027b728;
    }
    local_84 = 0;
    local_88 = 0;
  }
  else {
    local_84 = iVar35 + (iVar6 >> 1) + 1;
    iVar35 = iVar35 + iVar6;
    if (fVar78 == 0.0) {
      local_88 = 0;
    }
    else {
LAB_0027b728:
      iVar24 = iVar35 + (iVar6 >> 1);
      iVar35 = iVar35 + iVar6;
      local_88 = iVar24 + 1;
      if ((((byte)this[0xe8] & 2) != 0) && (fVar78 != 0.0)) {
        iVar6 = (iVar22 + 1) * 2;
        iVar22 = iVar35 + (iVar6 >> 1);
        iVar35 = iVar35 + iVar6;
        local_90 = iVar22 + 1;
        goto LAB_0027b75c;
      }
    }
  }
  local_90 = 0;
LAB_0027b75c:
  QSGGeometry::allocate(this_00,iVar39,iVar35);
  pvVar36 = *(void **)(this_00 + 0x20);
  memset(pvVar36,0,(long)(iVar39 * iVar21));
  lVar27 = QSGGeometry::indexData(this_00);
  uVar25 = (uint)((double)(1.5707964 / (float)iVar23) * 40.74366543152521);
  dVar65 = (double)(1.5707964 / (float)iVar23) - (double)(int)uVar25 * 0.02454369260617026;
  dVar57 = *(double *)(&qt_sine_table + ((ulong)uVar25 & 0xff) * 8);
  dVar58 = *(double *)(&qt_sine_table + ((ulong)(uVar25 + 0x40) & 0xff) * 8);
  QVar4 = this[0xe8];
  fVar44 = (float)(dVar58 - (dVar57 + dVar58 * 0.5 * dVar65) * dVar65);
  fVar62 = (float)(dVar57 + dVar65 * (dVar58 - dVar65 * dVar57 * 0.5));
  dVar65 = dVar68;
  if (((byte)QVar4 & 0x10) != 0) {
    dVar65 = dVar73;
  }
  fVar66 = (float)dVar65;
  if (((byte)QVar4 & 0x10) == 0) {
    dVar65 = dVar68 + dVar56;
  }
  else {
    dVar65 = dVar73 + dVar55;
  }
  bVar20 = ((byte)QVar4 & 0x10) != 0;
  dVar57 = dVar56;
  if (bVar20) {
    dVar57 = dVar55;
  }
  dVar58 = dVar73;
  if (bVar20) {
    dVar58 = dVar68;
  }
  if (((byte)QVar4 & 0x10) == 0) {
    dVar68 = dVar73 + dVar55;
  }
  else {
    dVar68 = dVar68 + dVar56;
  }
  uVar40 = 0;
  local_c4 = 0.0;
  local_8c = 0;
  local_c0 = 0.0;
  local_ac = 0.0;
  local_5c = 0;
  uVar13 = local_84;
  uVar1 = local_88;
  uVar25 = local_90;
  do {
    local_b0 = 0;
    fVar67 = (float)local_5c;
    if (local_5c != 0) {
      fVar75 = (float)dVar57;
      fVar45 = (float)dVar65;
    }
    else {
      fVar75 = 0.0;
      fVar45 = fVar66;
    }
    fVar60 = -fVar77;
    fVar59 = fVar77;
    if (local_5c == 0) {
      fVar59 = fVar60;
    }
    local_70 = (float)(int)(1 - local_5c);
    for (; local_b0 <= iVar23; local_b0 = local_b0 + 1) {
      if (fVar69 <= 0.0) {
        if (local_5c == 0) {
          fVar63 = fVar66 - fVar69;
          fVar71 = -(fVar43 - fVar78);
        }
        else {
          fVar63 = fVar69 + (float)dVar65;
          fVar71 = fVar69 + (float)dVar57;
        }
        fVar71 = fVar71 + fVar43;
        fVar74 = fVar69;
      }
      else {
        fVar63 = fVar45 - fVar69 * local_70;
        fVar71 = (fVar75 + fVar43) - fVar69 * local_70;
        fVar74 = fVar69 * fVar67;
      }
      fVar76 = (float)dVar58 - fVar74;
      fVar74 = (float)dVar68 + fVar74;
      fVar46 = fVar45 - fVar43 * local_70;
      fVar47 = (float)dVar58 - fVar43 * fVar67;
      fVar48 = (float)dVar68 + fVar43 * fVar67;
      while( true ) {
        uVar33 = uVar40 + 1 & 0xffff;
        sVar11 = (short)uVar40;
        uVar10 = (undefined2)(uVar40 + 1);
        if (local_80 < iVar34) break;
        pdVar26 = (double *)FUN_0027cf58(pQVar2,iVar34);
        if ((double)(fVar71 / local_24) < *pdVar26) break;
        fVar72 = (float)((double)(fVar66 - fVar43) + (double)local_24 * *pdVar26);
        fVar49 = (fVar72 - local_ac) / (fVar63 - local_ac);
        fVar54 = fVar76 * fVar49 + local_c0 * (1.0 - fVar49);
        fVar49 = fVar74 * fVar49 + local_c4 * (1.0 - fVar49);
        uVar42 = FUN_0027acb0(pdVar26 + 1);
        uVar29 = uVar42 & 0xffffffff;
        local_8 = uVar42 & 0xff;
        uVar37 = local_8;
        local_28 = (uint)(uVar29 >> 0x18);
        local_30 = uVar29 >> 8 & 0xff;
        local_38 = uVar29 >> 0x10 & 0xff;
        if (bVar19) {
          uVar38 = -(ulong)(local_8c >> 0x1f) & 0xfffffffe00000000 | (ulong)local_8c << 1;
          local_8c = local_8c + 2;
          *(short *)(lVar27 + uVar38) = sVar11;
          *(undefined2 *)(lVar27 + uVar38 + 2) = uVar10;
        }
        uVar41 = uVar40 + 2 & 0xffff;
        uVar12 = (undefined2)(uVar40 + 2);
        if (fVar78 != 0.0) {
          iVar21 = uVar1 - 1;
          uVar1 = uVar1 - 2;
          lVar28 = ((long)iVar21 + 2) * 2;
          uVar5 = *(undefined2 *)(lVar27 + lVar28);
          lVar28 = lVar27 + lVar28;
          *(undefined2 *)(lVar28 + -6) = uVar12;
          *(undefined2 *)(lVar28 + -4) = uVar5;
          uVar38 = -(ulong)(local_88 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_88 << 1;
          *(short *)(lVar27 + uVar38) = sVar11 + 3;
          lVar28 = lVar27 + uVar38;
          *(undefined2 *)(lVar28 + 2) = *(undefined2 *)(lVar28 + -2);
          local_88 = local_88 + 2;
        }
        QVar4 = this[0xe8];
        if (((byte)QVar4 >> 1 & 1) == 0) {
          lVar28 = (ulong)uVar40 * 0xc;
          if (((byte)QVar4 >> 4 & 1) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar72;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar49;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar49;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar72;
          }
          local_8._0_1_ = (undefined1)uVar42;
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = (undefined1)local_8;
          uVar7 = (undefined1)(uVar29 >> 8);
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = uVar7;
          uVar8 = (undefined1)(uVar29 >> 0x10);
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = uVar8;
          uVar9 = (undefined1)(uVar29 >> 0x18);
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = uVar9;
          lVar28 = (ulong)uVar33 * 0xc;
          if (((byte)QVar4 & 0x10) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar72;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar54;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar54;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar72;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = (undefined1)local_8;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = uVar7;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = uVar8;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = uVar9;
          if (fVar78 != 0.0) {
            QVar4 = this[0xe8];
            lVar28 = (ulong)uVar41 * 0xc;
            if (((byte)QVar4 >> 4 & 1) == 0) {
              *(float *)((long)pvVar36 + lVar28) = fVar72;
              *(float *)((long)pvVar36 + lVar28 + 4) = fVar49;
            }
            else {
              *(float *)((long)pvVar36 + lVar28) = fVar49;
              *(float *)((long)pvVar36 + lVar28 + 4) = fVar72;
            }
            *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
            *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
            *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
            *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
            lVar28 = (ulong)(uVar40 + 3 & 0xffff) * 0xc;
            if (((byte)QVar4 & 0x10) == 0) {
              *(float *)((long)pvVar36 + lVar28) = fVar72;
              *(float *)((long)pvVar36 + lVar28 + 4) = fVar54;
            }
            else {
              *(float *)((long)pvVar36 + lVar28) = fVar54;
              *(float *)((long)pvVar36 + lVar28 + 4) = fVar72;
            }
            *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
            *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
            *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
            *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
            uVar41 = uVar40 + 4 & 0xffff;
          }
        }
        else {
          uVar14 = uVar13 - 1;
          uVar13 = uVar13 - 2;
          uVar42 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar14 << 1;
          *(undefined2 *)(lVar27 + uVar42) = uVar12;
          *(short *)(lVar27 + uVar42 + -2) = sVar11;
          uVar42 = -(ulong)(local_84 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_84 << 1;
          *(undefined2 *)(lVar27 + uVar42) = uVar10;
          *(short *)(lVar27 + uVar42 + 2) = (short)(uVar40 + 3);
          pdVar26 = (double *)FUN_0027cf58(pQVar2,iVar34);
          dVar55 = *pdVar26;
          if (dVar55 <= 0.5) {
            fVar61 = fVar77 - fVar72;
            if (fVar61 <= 0.0) {
              fVar61 = 0.0;
            }
          }
          else {
            fVar61 = (local_24 - fVar72) - fVar77;
            if (0.0 < fVar61) {
              fVar61 = 0.0;
            }
          }
          FUN_0027a960(fVar72,fVar49,fVar61,(local_74 - fVar49) - fVar77,
                       (void *)((long)pvVar36 + (ulong)uVar40 * 0x14),uVar29,
                       (byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(fVar72,fVar54,
                       (void *)((long)pvVar36 + (ulong)uVar33 * (extraout_x9_03 & 0xffffffff)),
                       uVar29,(byte)this[0xe8] >> 4 & 1);
          pvVar30 = (void *)((long)pvVar36 + (ulong)uVar41 * (extraout_x9_04 & 0xffffffff));
          if (fVar78 == 0.0) {
            fVar61 = fVar77;
            if (dVar55 <= 0.5) {
              fVar61 = fVar60;
            }
            FUN_0027a960(fVar72,fVar49,fVar61,fVar77,pvVar30,0,(byte)this[0xe8] >> 4 & 1);
            uVar33 = 0;
            bVar16 = (byte)this[0xe8] >> 4 & 1;
          }
          else {
            uVar33 = uVar3 | (uVar17 & 0xff) << 8 | (uVar18 & 0xff) << 0x10 | iVar15 << 0x18;
            FUN_0027a960(fVar72,fVar49,fVar78 * -0.49 * local_70,fVar78 * 0.49 * fVar67,pvVar30,
                         uVar33,(byte)this[0xe8] >> 4 & 1);
            bVar16 = (byte)this[0xe8] >> 4;
          }
          FUN_0027a960(fVar72,fVar54,
                       (void *)((long)pvVar36 +
                               (ulong)(uVar40 + 3 & 0xffff) * (extraout_x9_04 & 0xffffffff)),uVar33,
                       bVar16 & 1);
          uVar41 = uVar40 + 4 & 0xffff;
          local_84 = local_84 + 2;
        }
        uVar40 = uVar41;
        iVar34 = iVar34 + 1;
        local_8 = uVar37;
      }
      lVar28 = *(long *)(this + 0xb0);
      if (*(int *)(lVar28 + 4) != 0) {
        if (iVar34 == 0) {
          lVar28 = lVar28 + *(long *)(lVar28 + 0x10) + 8;
        }
        else {
          if (iVar34 != *(int *)(lVar28 + 4)) {
            pdVar26 = (double *)FUN_0027cf58(pQVar2,iVar34 + -1);
            pdVar32 = (double *)FUN_0027cf58(pQVar2,iVar34);
            fVar71 = (float)(((double)(fVar71 / local_24) - *pdVar26) / (*pdVar32 - *pdVar26));
            FUN_0027acb0(pdVar26 + 1);
            uVar37 = FUN_0027a908(1.0 - fVar71);
            FUN_0027acb0(pdVar32 + 1);
            uVar53 = FUN_0027a908(fVar71);
            local_28 = ((uint)((ulong)uVar53 >> 0x18) & 0xff) + ((uint)uVar37 >> 0x18) & 0xff;
            local_8 = (ulong)((uint)uVar37 + (int)uVar53) & 0xffffffff000000ff;
            local_38 = (ulong)(((uint)((uVar37 & 0xffffffff) >> 0x10) & 0xff) +
                              ((uint)((ulong)uVar53 >> 0x10) & 0xff)) & 0xffffffff000000ff;
            local_30 = (ulong)(((uint)((uVar37 & 0xffffffff) >> 8) & 0xff) +
                              ((uint)((ulong)uVar53 >> 8) & 0xff)) & 0xffffffff000000ff;
            goto LAB_0027b9c8;
          }
          lVar28 = lVar28 + *(long *)(lVar28 + 0x10) + (long)iVar34 * 0x18 + -0x10;
        }
        local_8 = FUN_0027acb0(lVar28);
        uVar37 = local_8 & 0xffffffff;
        local_8 = local_8 & 0xff;
        local_30 = uVar37 >> 8 & 0xff;
        local_38 = uVar37 >> 0x10 & 0xff;
        local_28 = (uint)(uVar37 >> 0x18);
      }
LAB_0027b9c8:
      if (bVar19) {
        uVar37 = -(ulong)(local_8c >> 0x1f) & 0xfffffffe00000000 | (ulong)local_8c << 1;
        local_8c = local_8c + 2;
        *(short *)(lVar27 + uVar37) = sVar11;
        *(undefined2 *)(lVar27 + uVar37 + 2) = uVar10;
      }
      uVar41 = uVar40 + 2 & 0xffff;
      uVar12 = (undefined2)(uVar40 + 2);
      if (fVar78 != 0.0) {
        uVar37 = -(ulong)(uVar1 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar1 - 1) << 1;
        *(short *)(lVar27 + uVar37) = sVar11 + 4;
        *(undefined2 *)(lVar27 + uVar37 + -2) = uVar12;
        uVar1 = uVar1 - 2;
        uVar37 = -(ulong)(local_88 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_88 << 1;
        *(short *)(lVar27 + uVar37) = sVar11 + 3;
        local_88 = local_88 + 2;
        *(short *)(lVar27 + uVar37 + 2) = sVar11 + 5;
      }
      QVar4 = this[0xe8];
      if (((byte)QVar4 >> 1 & 1) == 0) {
        lVar28 = (ulong)uVar40 * 0xc;
        if (((byte)QVar4 >> 4 & 1) == 0) {
          *(float *)((long)pvVar36 + lVar28) = fVar63;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar74;
        }
        else {
          *(float *)((long)pvVar36 + lVar28) = fVar74;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar63;
        }
        *(undefined1 *)((long)pvVar36 + lVar28 + 8) = (undefined1)local_8;
        *(undefined1 *)((long)pvVar36 + lVar28 + 9) = (undefined1)local_30;
        *(undefined1 *)((long)pvVar36 + lVar28 + 10) = (undefined1)local_38;
        *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = (undefined1)local_28;
        lVar28 = (ulong)uVar33 * 0xc;
        if (((byte)QVar4 & 0x10) == 0) {
          *(float *)((long)pvVar36 + lVar28) = fVar63;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar76;
        }
        else {
          *(float *)((long)pvVar36 + lVar28) = fVar76;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar63;
        }
        *(undefined1 *)((long)pvVar36 + lVar28 + 8) = (undefined1)local_8;
        *(undefined1 *)((long)pvVar36 + lVar28 + 9) = (undefined1)local_30;
        *(undefined1 *)((long)pvVar36 + lVar28 + 10) = (undefined1)local_38;
        *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = (undefined1)local_28;
        if (fVar78 != 0.0) {
          QVar4 = this[0xe8];
          lVar28 = (ulong)uVar41 * 0xc;
          if (((byte)QVar4 >> 4 & 1) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar63;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar74;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar74;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar63;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
          lVar28 = (ulong)(uVar40 + 3 & 0xffff) * 0xc;
          if (((byte)QVar4 & 0x10) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar63;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar76;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar76;
            *(float *)((long)pvVar36 + lVar28 + 4) = fVar63;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
          lVar28 = (ulong)(uVar40 + 4 & 0xffff) * 0xc;
          if (((byte)QVar4 & 0x10) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar46;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar48;
            fVar48 = fVar46;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar48;
          lVar28 = (ulong)(uVar40 + 5 & 0xffff) * 0xc;
          if (((byte)QVar4 & 0x10) == 0) {
            *(float *)((long)pvVar36 + lVar28) = fVar46;
          }
          else {
            *(float *)((long)pvVar36 + lVar28) = fVar47;
            fVar47 = fVar46;
          }
          *(undefined1 *)((long)pvVar36 + lVar28 + 8) = local_10;
          *(undefined1 *)((long)pvVar36 + lVar28 + 9) = local_20;
          *(undefined1 *)((long)pvVar36 + lVar28 + 10) = local_18;
          *(float *)((long)pvVar36 + lVar28 + 4) = fVar47;
          *(undefined1 *)((long)pvVar36 + lVar28 + 0xb) = local_c;
          uVar41 = uVar40 + 6 & 0xffff;
        }
      }
      else {
        uVar41 = uVar13 - 1;
        uVar13 = uVar13 - 2;
        uVar37 = -(ulong)(uVar41 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar41 << 1;
        *(undefined2 *)(lVar27 + uVar37) = uVar12;
        *(short *)(lVar27 + uVar37 + -2) = sVar11;
        uVar37 = -(ulong)(local_84 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_84 << 1;
        *(undefined2 *)(lVar27 + uVar37) = uVar10;
        *(short *)(lVar27 + uVar37 + 2) = sVar11 + 3;
        if (local_5c == 0) {
          fVar71 = fVar77 - fVar63;
          if (fVar71 <= 0.0) {
            fVar71 = 0.0;
          }
        }
        else {
          fVar71 = (local_24 - fVar63) - fVar77;
          if (0.0 < fVar71) {
            fVar71 = 0.0;
          }
        }
        uVar41 = (uint)local_8 | (int)local_30 << 8 | (int)local_38 << 0x10 | local_28 << 0x18;
        uVar53 = FUN_0027a960(fVar63,fVar74,fVar71,(local_74 - fVar74) - fVar77,
                              (void *)((long)pvVar36 + (ulong)uVar40 * 0x14),uVar41,
                              (byte)this[0xe8] >> 4 & 1);
        uVar53 = FUN_0027a960(uVar53,fVar76,
                              (void *)((long)pvVar36 +
                                      (ulong)uVar33 * (extraout_x12_05 & 0xffffffff)),uVar41,
                              (byte)this[0xe8] >> 4 & 1);
        pvVar30 = (void *)((long)pvVar36 +
                          (extraout_x8_01 & 0xffffffff) * (extraout_x12_06 & 0xffffffff));
        uVar33 = uVar40 + 4 & 0xffff;
        if (fVar78 == 0.0) {
          uVar53 = FUN_0027a960(uVar33,uVar53,fVar74,fVar59,fVar77,pvVar30,0,
                                (byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(uVar53,fVar76,fVar59,fVar60,extraout_x9_05,0,(byte)this[0xe8] >> 4 & 1);
          local_84 = local_84 + 2;
          uVar41 = extraout_w8_01;
        }
        else {
          fVar71 = fVar78 * 0.49;
          uVar41 = uVar3 | (uVar17 & 0xff) << 8 | (uVar18 & 0xff) << 0x10 | iVar15 << 0x18;
          uVar53 = FUN_0027a960(uVar33,fVar63,fVar74,fVar78 * -0.49 * local_70,fVar71 * fVar67,
                                pvVar30,uVar41,(byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(uVar53,fVar76,extraout_x9_01,uVar41,(byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(fVar46,fVar48,fVar71 * local_70,
                       (void *)((long)pvVar36 +
                               (extraout_x8_02 & 0xffffffff) * (extraout_x12_07 & 0xffffffff)),
                       uVar41,(byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(fVar46,fVar47,
                       (void *)((long)pvVar36 +
                               (extraout_x10_00 & 0xffffffff) * (extraout_x12_08 & 0xffffffff)),
                       uVar41,(byte)this[0xe8] >> 4 & 1);
          FUN_0027a960(fVar46,fVar48,fVar59,fVar77,
                       (void *)((long)pvVar36 +
                               (extraout_x11_00 & 0xffffffff) * (extraout_x12_09 & 0xffffffff)),0,
                       (byte)this[0xe8] >> 4 & 1);
          uVar41 = uVar40 + 8 & 0xffff;
          FUN_0027a960(fVar46,fVar47,fVar59,fVar60,
                       (void *)((long)pvVar36 +
                               (extraout_x9_02 & 0xffffffff) * (extraout_x12_10 & 0xffffffff)),0,
                       (byte)this[0xe8] >> 4 & 1);
          uVar40 = uVar25 - 1;
          uVar25 = uVar25 - 2;
          uVar37 = -(ulong)(uVar40 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar40 << 1;
          *(undefined2 *)(lVar27 + uVar37) = extraout_w11_00;
          *(undefined2 *)(lVar27 + uVar37 + -2) = extraout_w8_00;
          uVar37 = -(ulong)(local_90 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_90 << 1;
          *(undefined2 *)(lVar27 + uVar37) = extraout_w10_00;
          *(undefined2 *)(lVar27 + uVar37 + 2) = extraout_w9_00;
          local_90 = local_90 + 2;
          local_84 = local_84 + 2;
        }
      }
      uVar40 = uVar41;
      fVar71 = fVar67 * fVar62;
      fVar67 = fVar67 * fVar44 + local_70 * fVar62;
      local_c4 = fVar74;
      local_c0 = fVar76;
      local_ac = fVar63;
      local_70 = local_70 * fVar44 - fVar71;
    }
    if (local_5c != 0) {
      if (((byte)this[0xe8] >> 1 & 1) != 0) {
        uVar37 = -(ulong)(uVar13 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar13 - 1) << 1;
        lVar28 = lVar27 + (long)(int)local_84 * 2;
        *(undefined2 *)(lVar27 + uVar37) = *(undefined2 *)(lVar28 + -2);
        *(undefined2 *)(lVar27 + uVar37 + -2) = *(undefined2 *)(lVar28 + -4);
      }
      if (fVar78 != 0.0) {
        uVar37 = -(ulong)(uVar1 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar1 - 1) << 1;
        lVar28 = lVar27 + (long)(int)local_88 * 2;
        *(undefined2 *)(lVar27 + uVar37) = *(undefined2 *)(lVar28 + -2);
        *(undefined2 *)(lVar27 + uVar37 + -2) = *(undefined2 *)(lVar28 + -4);
      }
      if ((((byte)this[0xe8] >> 1 & 1) != 0) && (fVar78 != 0.0)) {
        lVar28 = lVar27 + (long)(int)local_90 * 2;
        uVar37 = -(ulong)(uVar25 - 1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar25 - 1) << 1;
        *(undefined2 *)(lVar27 + uVar37) = *(undefined2 *)(lVar28 + -2);
        *(undefined2 *)(lVar27 + uVar37 + -2) = *(undefined2 *)(lVar28 + -4);
      }
      return;
    }
    local_5c = 1;
  } while( true );
}

