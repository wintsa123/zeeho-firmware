// 功能：QEasingCurve：添加 TCBSegment。
// rea decompile_all
// name: QEasingCurve::addTCBSegment
// address: 0x1db988
// body: available
// range: 0x1db988-0x1dbc87 inclusive
// range: 0x1dbc9c-0x1dbd17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEasingCurve::addTCBSegment(QPointF const&, double, double, double) */

void __thiscall
QEasingCurve::addTCBSegment
          (QEasingCurve *this,QPointF *param_1,double param_2,double param_3,double param_4)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  double *pdVar8;
  double *pdVar9;
  long lVar10;
  undefined4 *puVar11;
  long lVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double local_58;
  undefined4 *local_50;
  double local_48;
  double dStack_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double dStack_10;
  double local_8;
  
  puVar11 = *(undefined4 **)this;
  if (*(long *)(puVar11 + 2) == 0) {
    uVar6 = FUN_001db274(*puVar11);
    *(undefined8 *)(puVar11 + 2) = uVar6;
  }
  local_28 = *(double *)param_1;
  local_20 = *(double *)(param_1 + 8);
  local_18 = param_2;
  dStack_10 = param_3;
  local_8 = param_4;
  FUN_001dd3dc(*(long *)(*(long *)this + 8) + 0x30,&local_28);
  local_28 = 1.0;
  local_20 = 1.0;
  cVar5 = FUN_001dc344(param_1,&local_28);
  if (cVar5 != '\0') {
    lVar12 = *(long *)(*(long *)this + 8);
    lVar1 = lVar12 + 0x30;
    iVar3 = *(int *)(*(long *)(lVar12 + 0x30) + 4);
    iVar4 = iVar3 + -1;
    local_50 = &QArrayData::shared_null;
    iVar13 = iVar4 * 3;
    if (0 < iVar13) {
                    /* try { // try from 001dba70 to 001dbc7f has its CatchHandler @ 001dbc88 */
      FUN_001dcab8(&local_50,DAT_0035fdec,iVar13,0);
    }
    cVar5 = FUN_0019a450(local_50);
    puVar11 = local_50;
    if ((cVar5 == '\0') && (puVar7 = (undefined4 *)FUN_001dc928(0,2), puVar11 != puVar7)) {
      *(byte *)((long)local_50 + 0xb) = *(byte *)((long)local_50 + 0xb) | 0x80;
    }
    iVar13 = 1;
    while (iVar13 < iVar3) {
      pdVar8 = (double *)FUN_001dc82c(lVar1,iVar13 + -1);
      dVar20 = pdVar8[2];
      dVar23 = pdVar8[3];
      pdVar9 = (double *)FUN_001dc82c(lVar1,iVar13);
      dVar19 = pdVar9[2];
      dVar21 = pdVar9[3];
      local_48 = *pdVar9;
      dStack_40 = pdVar9[1];
      dVar18 = *pdVar8;
      dVar16 = pdVar8[1];
      if (iVar13 < 2) {
        dVar22 = 0.0;
        dVar24 = -1.0;
        local_58 = 0.0;
      }
      else {
        pdVar8 = (double *)FUN_001dc82c(lVar1,iVar13 + -2);
        local_58 = *pdVar8;
        dVar22 = pdVar8[1];
        lVar10 = FUN_001dc82c(lVar1,iVar13 + -1);
        dVar24 = *(double *)(lVar10 + 0x20);
      }
      if (iVar13 < iVar4) {
        pdVar8 = (double *)FUN_001dc82c(lVar1,iVar13 + 1);
        dVar14 = *pdVar8;
        dVar25 = pdVar8[1];
        lVar10 = FUN_001dc82c(lVar1,iVar13);
        dVar17 = *(double *)(lVar10 + 0x20);
      }
      else {
        dVar25 = 0.0;
        dVar17 = 1.0;
        dVar14 = 0.0;
      }
      dVar15 = (dVar24 + 1.0) * (dVar23 + 1.0);
      dVar20 = (1.0 - dVar20) * 0.5;
      dVar24 = (1.0 - dVar24) * (1.0 - dVar23);
      dVar19 = (1.0 - dVar19) * 0.5;
      dVar23 = (dVar17 + 1.0) * (1.0 - dVar21);
      dVar21 = (1.0 - dVar17) * (dVar21 + 1.0);
      local_38 = (dVar18 * 3.0 +
                 (dVar24 * (local_48 - dVar18) + (dVar18 - local_58) * dVar15) * dVar20) / 3.0;
      local_30 = (dVar16 * 3.0 +
                 (dVar24 * (dStack_40 - dVar16) + (dVar16 - dVar22) * dVar15) * dVar20) / 3.0;
      local_28 = (local_48 * 3.0 -
                 ((dVar14 - local_48) * dVar21 + dVar23 * (local_48 - dVar18)) * dVar19) / 3.0;
      local_20 = (dStack_40 * 3.0 -
                 ((dVar25 - dStack_40) * dVar21 + dVar23 * (dStack_40 - dVar16)) * dVar19) / 3.0;
      FUN_001dcc98(&local_50,&local_38);
      FUN_001dcc98(&local_50,&local_28);
      FUN_001dcc98(&local_50,&local_48);
      iVar13 = iVar13 + 1;
    }
    local_28 = *(double *)(lVar12 + 0x28);
    *(undefined4 **)(lVar12 + 0x28) = local_50;
    local_50 = &QArrayData::shared_null;
    FUN_001dca28(&local_28);
    FUN_001dca28(&local_50);
    plVar2 = (long *)(*(long *)(*(long *)this + 8) + 0x30);
    FUN_001dd234(plVar2,0,*(uint *)(*plVar2 + 8) & 0x7fffffff,0);
  }
  return;
}

