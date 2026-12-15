// 功能：功能未能确认；可见对 QArrayData::allocate、QImage::isNull 的调用。
// rea decompile_all
// name: FUN_002ff4b4
// address: 0x2ff4b4
// body: available
// range: 0x2ff4b4-0x2ff973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ff4b4(undefined1 param_1 [16],double param_2,double param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,long *param_7)

{
  _func_void_Node_ptr *p_Var1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  QVector *pQVar11;
  long lVar12;
  int iVar13;
  _func_void_Node_ptr *local_c0;
  undefined8 *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  double local_98;
  double dStack_90;
  undefined8 local_88;
  double dStack_80;
  undefined1 auStack_78 [24];
  long local_60;
  double dStack_58;
  double local_50;
  undefined8 uStack_48;
  long local_40;
  double dStack_38;
  double local_30;
  undefined8 uStack_28;
  long local_20;
  double dStack_18;
  double local_10;
  undefined8 uStack_8;
  
  plVar10 = (long *)(param_5 + 0xb20);
  lVar12 = 0;
  local_c0 = (_func_void_Node_ptr *)&QHashData::shared_null;
  while( true ) {
    if (*(int *)(*plVar10 + 4) <= (int)lVar12) break;
    cVar2 = FUN_00229bf8();
    if (cVar2 != '\0') {
      uVar4 = *(uint *)(*plVar10 + 8);
      if ((uVar4 & 0x7fffffff) == 0) {
        lVar7 = QArrayData::allocate(0xa8,8,0,2);
        *plVar10 = lVar7;
      }
      else {
        FUN_003017f4(plVar10,*(undefined4 *)(*plVar10 + 4),uVar4 & 0x7fffffff,0);
      }
    }
    local_40 = *plVar10 + *(long *)(*plVar10 + 0x10) + lVar12 * 0xa8;
    cVar2 = QImage::isNull();
    if (cVar2 == '\0') {
      plVar8 = param_7;
    }
    else {
      FUN_002fd700(&local_20,local_40);
      plVar8 = (long *)FUN_00301d74(&local_c0,&local_20);
      if (*(int *)(*plVar8 + 0xc) == *(int *)(*plVar8 + 8)) {
        FUN_00301c90(param_6,&local_40);
      }
    }
    FUN_00301c90(plVar8,&local_40);
    lVar12 = lVar12 + 1;
  }
  iVar13 = 0;
  do {
    iVar3 = FUN_00229c8c(param_6);
    if (iVar3 <= iVar13) {
      cVar2 = FUN_00217750(local_c0 + 0x10);
      if (cVar2 == '\0') {
        QHashData::free_helper(local_c0);
      }
      return;
    }
    puVar9 = (undefined8 *)FUN_00229cc4(param_6,iVar13);
    pQVar11 = (QVector *)*puVar9;
    FUN_002fd700(auStack_78,pQVar11);
    p_Var1 = local_c0;
    if (*(int *)(local_c0 + 0x14) == 0) {
LAB_002ff658:
      local_b8 = &QListData::shared_null;
    }
    else {
      if (*(int *)(local_c0 + 0x20) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_002fd878(auStack_78);
        uVar4 = uVar4 ^ *(uint *)(p_Var1 + 0x24);
      }
      puVar9 = (undefined8 *)FUN_00301b60(&local_c0,auStack_78,uVar4);
      if (p_Var1 == (_func_void_Node_ptr *)*puVar9) goto LAB_002ff658;
      FUN_00301cec(&local_b8,(_func_void_Node_ptr *)*puVar9 + 0x28);
    }
    iVar6 = 0;
    for (iVar3 = 0; iVar5 = FUN_00229c8c(&local_b8), iVar3 < iVar5; iVar3 = iVar3 + 1) {
      FUN_00229cc4(&local_b8,iVar3);
      QGlyphRun::glyphIndexes();
      iVar6 = iVar6 + *(int *)(local_60 + 4);
      FUN_00277e40((QRectF *)&local_60);
    }
    QGlyphRun::glyphIndexes();
    iVar3 = *(int *)(local_60 + 4);
    FUN_00277e40((QRectF *)&local_60);
    if (iVar6 != iVar3) {
      QGlyphRun::glyphIndexes();
      if ((int)(*(uint *)(local_b0 + 8) & 0x7fffffff) < iVar6) {
        FUN_00278340(&local_b0,*(undefined4 *)(local_b0 + 4),iVar6,0);
      }
      cVar2 = FUN_00229bf8(local_b0);
      lVar12 = local_b0;
      if ((cVar2 == '\0') && (lVar7 = FUN_00300e20(0,2), lVar12 != lVar7)) {
        *(byte *)(local_b0 + 0xb) = *(byte *)(local_b0 + 0xb) | 0x80;
      }
      QGlyphRun::positions();
      if ((int)(*(uint *)(local_a8 + 8) & 0x7fffffff) < iVar6) {
        FUN_0025d9ec(&local_a8,*(undefined4 *)(local_a8 + 4),iVar6,0);
      }
      cVar2 = FUN_00229bf8(local_a8);
      lVar12 = local_a8;
      if ((cVar2 == '\0') && (lVar7 = QArrayData::allocate(0x10,8,0,2), lVar12 != lVar7)) {
        *(byte *)(local_a8 + 0xb) = *(byte *)(local_a8 + 0xb) | 0x80;
      }
      local_60 = QGlyphRun::boundingRect();
      dStack_58 = param_2;
      local_50 = param_3;
      uStack_48 = param_4;
      for (iVar3 = 1; iVar6 = FUN_00229c8c(&local_b8), iVar3 < iVar6; iVar3 = iVar3 + 1) {
        plVar10 = (long *)FUN_00229cc4(&local_b8,iVar3);
        lVar7 = *plVar10;
        QGlyphRun::glyphIndexes();
        FUN_00301f1c(&local_b0,&local_88);
        FUN_00277e40(&local_88);
        FUN_0030102c(pQVar11 + 0xa0,lVar7 + 0xa0);
        local_60 = QRectF::operator|((QRectF *)&local_60,(QRectF *)(lVar7 + 8));
        dStack_58 = param_2;
        local_50 = param_3;
        uStack_48 = param_4;
        local_40 = local_60;
        dStack_38 = param_2;
        local_30 = param_3;
        uStack_28 = param_4;
        local_20 = local_60;
        dStack_18 = param_2;
        local_10 = param_3;
        uStack_8 = param_4;
        QGlyphRun::positions();
        for (lVar12 = 0; (int)lVar12 < *(int *)(local_a0 + 4); lVar12 = lVar12 + 1) {
          param_3 = *(double *)(pQVar11 + 0x60);
          dStack_90 = *(double *)(lVar7 + 0x68) - *(double *)(pQVar11 + 0x68);
          param_2 = *(double *)(lVar7 + 0x60) - param_3;
          local_98 = param_2;
          local_88 = FUN_00297540(local_a0 + *(long *)(local_a0 + 0x10) + lVar12 * 0x10,&local_98);
          dStack_80 = param_2;
          FUN_00280bdc(&local_a8,&local_88);
        }
        FUN_00280adc(&local_a0);
      }
      QGlyphRun::setGlyphIndexes(pQVar11);
      QGlyphRun::setPositions(pQVar11);
      QGlyphRun::setBoundingRect((QRectF *)pQVar11);
      FUN_00280adc(&local_a8);
      FUN_00277e40(&local_b0);
    }
    iVar13 = iVar13 + 1;
    FUN_00300ddc(&local_b8);
  } while( true );
}

