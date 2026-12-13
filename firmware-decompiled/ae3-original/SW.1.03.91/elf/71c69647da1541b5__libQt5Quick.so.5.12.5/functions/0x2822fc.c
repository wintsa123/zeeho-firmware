// 功能：功能未能确认；可见对 QTextureGlyphCache::populate、QTextureGlyphCache::fillInPendingGlyphs 的调用。
// rea decompile_all
// name: FUN_002822fc
// address: 0x2822fc
// body: available
// range: 0x2822fc-0x282863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002822fc(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,long param_4,
                 double *param_5,long *param_6,long *param_7,QSGGeometry *param_8,QRectF *param_9,
                 double *param_10,int *param_11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  QFontEngine *pQVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  QArrayData *pQVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  QArrayData *pQVar13;
  undefined8 uVar14;
  short *psVar15;
  QFontEngine *pQVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  QFontEngine *pQVar22;
  int iVar23;
  QFontEngine *pQVar24;
  int iVar25;
  int iVar26;
  float *pfVar27;
  long lVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  undefined8 uVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  float fVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  float fVar48;
  float fVar49;
  QArrayData *local_28;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  iVar26 = *(int *)(*param_7 + 4);
  local_28 = (QArrayData *)&QArrayData::shared_null;
  if ((int)(_QIntValidator & 0x7fffffff) < iVar26) {
    FUN_00282be0(&local_28,QArrayData::shared_null._4_4_,iVar26,0);
  }
  cVar10 = FUN_00282d38(&local_28);
  pQVar9 = local_28;
  if ((cVar10 != '\0') && (pQVar13 = (QArrayData *)FUN_00282e00(), pQVar9 != pQVar13)) {
    local_28[0xb] = (QArrayData)((byte)local_28[0xb] | 0x80);
  }
  for (lVar28 = 0; (int)lVar28 < iVar26; lVar28 = lVar28 + 1) {
    lVar19 = *param_7;
    lVar18 = *(long *)(lVar19 + 0x10) + lVar28 * 0x10;
    local_20 = (double)CONCAT44((int)(*(double *)(lVar19 + lVar18 + 8) * 64.0),
                                (int)(*(double *)(lVar19 + lVar18) * 64.0));
    FUN_00282d4c(&local_28,&local_20);
  }
  pQVar4 = *(QFontEngine **)(param_4 + 0x20);
  puVar5 = *(undefined8 **)(param_4 + 0x28);
  uVar14 = *puVar5;
  lVar28 = *param_6;
  uVar6 = *(uint *)(lVar28 + 4);
  lVar18 = *(long *)(lVar28 + 0x10);
  cVar10 = FUN_00282d38(&local_28);
  if (cVar10 == '\0') {
    if ((*(uint *)(local_28 + 8) & 0x7fffffff) == 0) {
      local_28 = (QArrayData *)FUN_00282e00();
    }
    else {
      FUN_00282be0(&local_28,*(undefined4 *)(local_28 + 4),*(uint *)(local_28 + 8) & 0x7fffffff,0);
    }
  }
  QTextureGlyphCache::populate
            (pQVar4,(int)uVar14,(uint *)(ulong)uVar6,(QFixedPoint *)(lVar28 + lVar18));
  QTextureGlyphCache::fillInPendingGlyphs();
  iVar11 = (**(code **)(*(long *)*puVar5 + 0x160))((long *)*puVar5,*(undefined4 *)(pQVar4 + 0xc));
  dVar45 = *(double *)(pQVar4 + 0x10);
  dVar46 = *(double *)(pQVar4 + 0x28);
  dVar43 = 1.0 / dVar45;
  dVar44 = 1.0 / dVar46;
  QSGGeometry::allocate(param_8,*(int *)(*param_6 + 4) << 2,*(int *)(*param_6 + 4) * 6);
  pfVar27 = *(float **)(param_8 + 0x20);
  psVar15 = (short *)QSGGeometry::indexData(param_8);
  dVar47 = *param_5;
  dVar42 = param_5[1];
  lVar28 = 0;
  dVar30 = (double)QRawFont::ascent();
  cVar10 = (**(code **)(*(long *)*puVar5 + 0x38))();
  iVar26 = 0;
  do {
    if (*(int *)(*param_6 + 4) <= iVar26) {
      cVar10 = FUN_00217750(local_28);
      if (cVar10 == '\0') {
        QArrayData::deallocate(local_28,8,8);
      }
      return;
    }
    if (cVar10 == '\0') {
      iVar12 = 0;
    }
    else {
      iVar12 = (**(code **)(*(long *)*puVar5 + 0x40))
                         ((long *)*puVar5,
                          (int)(*(double *)(*param_7 + lVar28 * 4 + *(long *)(*param_7 + 0x10)) *
                               64.0));
    }
    pQVar22 = *(QFontEngine **)(pQVar4 + 0x78);
    iVar20 = *(int *)(*param_6 + lVar28 + *(long *)(*param_6 + 0x10));
    if (*(int *)(pQVar22 + 0x14) == 0) {
LAB_0028257c:
      iVar25 = 0;
      iVar17 = 0;
      iVar23 = 0;
      iVar20 = 0;
      iVar21 = 0;
      iVar12 = 0;
    }
    else {
      uVar6 = *(uint *)(pQVar22 + 0x20);
      if (uVar6 == 0) {
        pQVar16 = pQVar4 + 0x78;
      }
      else {
        uVar1 = (iVar20 << 8 | iVar12 * 10 + 0x20 >> 6) ^ *(uint *)(pQVar22 + 0x24);
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar1 / uVar6;
        }
        pQVar16 = (QFontEngine *)(*(long *)(pQVar22 + 8) + (ulong)(uVar1 - uVar7 * uVar6) * 8);
        while ((pQVar24 = *(QFontEngine **)pQVar16, pQVar22 != pQVar24 &&
               (((uVar1 != *(uint *)(pQVar24 + 8) || (iVar20 != *(int *)(pQVar24 + 0xc))) ||
                (iVar12 != *(int *)(pQVar24 + 0x10)))))) {
          pQVar16 = pQVar24;
        }
      }
      pQVar16 = *(QFontEngine **)pQVar16;
      if (pQVar22 == pQVar16) goto LAB_0028257c;
      iVar12 = *(int *)(pQVar16 + 0x14);
      iVar21 = *(int *)(pQVar16 + 0x18);
      iVar20 = *(int *)(pQVar16 + 0x1c);
      iVar23 = *(int *)(pQVar16 + 0x20);
      iVar17 = *(int *)(pQVar16 + 0x24);
      iVar25 = *(int *)(pQVar16 + 0x28);
    }
    lVar19 = *param_7;
    uVar14 = 0x3fe0000000000000;
    lVar18 = lVar28 * 4 + *(long *)(lVar19 + 0x10);
    dVar40 = dVar47 + *(double *)(lVar19 + lVar18);
    dVar39 = (dVar42 - dVar30) + *(double *)(lVar19 + lVar18 + 8);
    dVar34 = (double)iVar11;
    dVar31 = dVar46 * dVar39;
    dVar38 = ((double)iVar17 * dVar43 + dVar43 * (double)(int)(dVar45 * dVar40)) - dVar34;
    if (dVar31 < 0.0) {
      param_3 = (double)(int)(dVar31 - 1.0);
      iVar17 = (int)((dVar31 - param_3) + 0.5) + (int)(dVar31 - 1.0);
    }
    else {
      iVar17 = (int)(dVar31 + 0.5);
    }
    local_20 = dVar34 + dVar38;
    dVar31 = ((double)iVar17 * dVar44 - (double)iVar25 * dVar44) - dVar34;
    dVar34 = dVar34 + dVar31;
    dStack_18 = dVar34;
    local_10 = (double)iVar20 * dVar43;
    dStack_8 = (double)iVar23 * dVar44;
    uVar32 = QRectF::operator|(param_9,(QRectF *)&local_20);
    iVar17 = *param_11;
    iVar2 = param_11[1];
    iVar25 = param_11[2];
    iVar3 = param_11[3];
    *(undefined8 *)param_9 = uVar32;
    *(double *)(param_9 + 8) = dVar34;
    *(double *)(param_9 + 0x10) = param_3;
    *(undefined8 *)(param_9 + 0x18) = uVar14;
    fVar41 = (float)(dVar38 - (double)iVar17);
    fVar49 = (float)(dVar31 - (double)iVar2);
    fVar35 = (float)(iVar12 - iVar17);
    param_3 = (double)(ulong)(uint)fVar35;
    fVar37 = (float)(dVar38 + (double)iVar20 * dVar43 + (double)iVar25);
    fVar48 = (float)(dVar31 + (double)iVar23 * dVar44 + (double)iVar3);
    fVar33 = (float)(iVar20 + iVar12 + iVar25);
    fVar36 = (float)(iVar21 - iVar2);
    fVar29 = (float)(iVar21 + iVar23 + iVar3);
    if ((ABS(*param_10) == 0.0) && (ABS(param_10[1]) == 0.0)) {
      *param_10 = dVar40;
      param_10[1] = dVar39;
    }
    sVar8 = (short)lVar28;
    *pfVar27 = fVar41;
    pfVar27[1] = fVar49;
    iVar26 = iVar26 + 1;
    pfVar27[2] = fVar35;
    pfVar27[3] = fVar36;
    lVar28 = lVar28 + 4;
    pfVar27[4] = fVar37;
    pfVar27[5] = fVar49;
    pfVar27[6] = fVar33;
    pfVar27[7] = fVar36;
    pfVar27[8] = fVar41;
    pfVar27[9] = fVar48;
    pfVar27[10] = fVar35;
    pfVar27[0xb] = fVar29;
    pfVar27[0xc] = fVar37;
    pfVar27[0xd] = fVar48;
    pfVar27[0xe] = fVar33;
    pfVar27[0xf] = fVar29;
    pfVar27 = pfVar27 + 0x10;
    psVar15[1] = sVar8 + 2;
    *psVar15 = sVar8;
    psVar15[2] = sVar8 + 3;
    psVar15[3] = sVar8 + 3;
    psVar15[4] = sVar8 + 1;
    psVar15[5] = sVar8;
    psVar15 = psVar15 + 6;
  } while( true );
}

