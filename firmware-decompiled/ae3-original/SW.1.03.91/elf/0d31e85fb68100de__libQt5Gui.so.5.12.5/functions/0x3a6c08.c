// 功能：功能未能确认；可见对 QGradient::stops、QGradient::interpolationMode 的调用。
// rea decompile_all
// name: FUN_003a6c08
// address: 0x3a6c08
// body: available
// range: 0x3a6c08-0x3a6ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6c08(double param_1,undefined8 param_2,QGradient *param_3,undefined8 *param_4,
                 int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_34;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  QGradient::stops();
  iVar2 = QGradient::interpolationMode(param_3);
  uVar3 = FUN_001fa1e0(param_1 * 256.0);
  uVar4 = QColor::rgba64((QColor *)(local_30 + *(long *)(local_30 + 0x10) + 8));
  uVar4 = FUN_00332b6c(uVar4,uVar3);
  dVar15 = 1.0 / (double)param_5;
  local_28 = uVar4;
  uVar5 = FUN_0023e114();
  *param_4 = uVar5;
  lVar6 = 1;
  for (dVar14 = dVar15 * 1.5; local_34 = (int)lVar6,
      dVar14 <= *(double *)(local_30 + *(long *)(local_30 + 0x10)); dVar14 = dVar14 + dVar15) {
    param_4[lVar6] = param_4[lVar6 + -1];
    lVar6 = lVar6 + 1;
  }
  if (iVar2 == 0) {
    local_20 = uVar4;
    uVar4 = FUN_0023e114();
  }
  iVar1 = *(int *)(local_30 + 4) + -1;
  for (iVar12 = 0; lVar6 = (long)local_34, iVar12 < iVar1; iVar12 = iVar12 + 1) {
    pdVar7 = (double *)FUN_00332f48(&local_30,iVar12 + 1);
    pdVar8 = (double *)FUN_00332f48(&local_30,iVar12);
    dVar13 = *pdVar8;
    dVar16 = *pdVar7;
    uVar5 = QColor::rgba64((QColor *)(pdVar7 + 1));
    uVar5 = FUN_00332b6c(uVar5,uVar3);
    if (iVar2 == 0) {
      local_18 = uVar5;
      uVar5 = FUN_0023e114(&local_18);
    }
    while( true ) {
      local_34 = (int)lVar6;
      pdVar7 = (double *)FUN_00332f48(&local_30,iVar12 + 1);
      if ((*pdVar7 <= dVar14) || (param_5 <= local_34)) break;
      pdVar7 = (double *)FUN_00332f48(&local_30,iVar12);
      iVar11 = (int)((dVar14 - *pdVar7) * (1.0 / (dVar16 - dVar13)) * 256.0);
      if (iVar2 == 0) {
        lVar9 = FUN_003a6a20(uVar4,0x100 - iVar11);
        lVar10 = FUN_003a6a20(uVar5,iVar11);
        lVar10 = lVar10 + lVar9;
      }
      else {
        lVar10 = FUN_003a6a20(uVar4,0x100 - iVar11);
        local_10 = FUN_003a6a20(uVar5,iVar11);
        local_10 = local_10 + lVar10;
        lVar10 = FUN_0023e114(&local_10);
      }
      param_4[lVar6] = lVar10;
      dVar14 = dVar14 + dVar15;
      lVar6 = lVar6 + 1;
    }
    uVar4 = uVar5;
  }
  lVar10 = FUN_00332f48(&local_30,iVar1);
  uVar4 = QColor::rgba64((QColor *)(lVar10 + 8));
  local_8 = FUN_00332b6c(uVar4,uVar3);
  uVar4 = FUN_0023e114(&local_8);
  for (; (int)lVar6 < param_5; lVar6 = lVar6 + 1) {
    param_4[lVar6] = uVar4;
  }
  param_4[(long)param_5 + -1] = uVar4;
  FUN_002e0664(&local_30);
  return;
}

