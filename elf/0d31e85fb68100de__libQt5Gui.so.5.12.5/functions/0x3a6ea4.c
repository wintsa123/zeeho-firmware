// 功能：功能未能确认；可见对 QGradient::stops、QGradient::interpolationMode 的调用。
// rea decompile_all
// name: FUN_003a6ea4
// address: 0x3a6ea4
// body: available
// range: 0x3a6ea4-0x3a71a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6ea4(double param_1,undefined8 param_2,QGradient *param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_var;
  uint extraout_var_01;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  uint extraout_var_00;
  long lVar11;
  ulong uVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  long local_8;
  
  QGradient::stops();
  iVar3 = QGradient::interpolationMode(param_3);
  iVar4 = FUN_001fa1e0(param_1 * 256.0);
  QColor::rgba((QColor *)(local_8 + *(long *)(local_8 + 0x10) + 8));
  uVar5 = QColor::rgba((QColor *)(local_8 + *(long *)(local_8 + 0x10) + 8));
  dVar16 = 1.0 / (double)param_5;
  uVar5 = uVar5 & 0xffffff | ((extraout_var & 0xff) * iVar4 >> 8) << 0x18;
  uVar6 = FUN_0023dfdc(uVar5);
  *param_4 = uVar6 & 0xff00ff00 | (uVar6 & 0xff00ff) >> 0x10 | (uVar6 & 0xff00ff) << 0x10;
  dVar14 = *(double *)(local_8 + *(long *)(local_8 + 0x10));
  lVar8 = 1;
  for (dVar15 = dVar16 * 1.5; dVar15 <= dVar14; dVar15 = dVar15 + dVar16) {
    param_4[lVar8] = param_4[lVar8 + -1];
    lVar8 = lVar8 + 1;
  }
  if (iVar3 == 0) {
    uVar5 = FUN_0023dfdc(uVar5);
  }
  iVar2 = *(int *)(local_8 + 4) + -1;
  for (iVar13 = 0; lVar8 = (long)(int)lVar8, iVar13 < iVar2; iVar13 = iVar13 + 1) {
    iVar1 = iVar13 + 1;
    pdVar9 = (double *)FUN_00332f48(&local_8,iVar1);
    pdVar10 = (double *)FUN_00332f48(&local_8,iVar13);
    dVar14 = *pdVar10;
    dVar17 = *pdVar9;
    QColor::rgba((QColor *)(pdVar9 + 1));
    lVar11 = FUN_00332f48(&local_8,iVar1);
    uVar6 = QColor::rgba((QColor *)(lVar11 + 8));
    uVar6 = uVar6 & 0xffffff | ((extraout_var_00 & 0xff) * iVar4 >> 8) << 0x18;
    if (iVar3 == 0) {
      uVar6 = FUN_0023dfdc(uVar6);
    }
    while( true ) {
      pdVar9 = (double *)FUN_00332f48(&local_8,iVar1);
      if ((*pdVar9 <= dVar15) || (param_5 <= (int)lVar8)) break;
      pdVar9 = (double *)FUN_00332f48(&local_8,iVar13);
      uVar7 = (uint)((dVar15 - *pdVar9) * (1.0 / (dVar17 - dVar14)) * 256.0);
      uVar12 = (ulong)uVar7 * (((ulong)uVar6 | (ulong)uVar6 << 0x18) & 0xff00ff00ff00ff) +
               (ulong)(0x100 - uVar7) * (((ulong)uVar5 | (ulong)uVar5 << 0x18) & 0xff00ff00ff00ff)
               >> 8 & 0xff00ff00ff00ff;
      uVar7 = (uint)(uVar12 >> 0x18) | (uint)uVar12;
      if (iVar3 != 0) {
        uVar7 = FUN_0023dfdc();
      }
      dVar15 = dVar15 + dVar16;
      param_4[lVar8] = uVar7 & 0xff00ff00 | (uVar7 & 0xff00ff) >> 0x10 | (uVar7 & 0xff00ff) << 0x10;
      lVar8 = lVar8 + 1;
    }
    uVar5 = uVar6;
  }
  lVar11 = FUN_00332f48(&local_8,iVar2);
  QColor::rgba((QColor *)(lVar11 + 8));
  lVar11 = FUN_00332f48(&local_8,iVar2);
  uVar5 = QColor::rgba((QColor *)(lVar11 + 8));
  uVar5 = FUN_0023dfdc(uVar5 & 0xffffff | ((extraout_var_01 & 0xff) * iVar4 >> 8) << 0x18);
  uVar5 = uVar5 & 0xff00ff00 | (uVar5 & 0xff00ff) >> 0x10 | (uVar5 & 0xff00ff) << 0x10;
  for (; (int)lVar8 < param_5; lVar8 = lVar8 + 1) {
    param_4[lVar8] = uVar5;
  }
  param_4[(long)param_5 + -1] = uVar5;
  FUN_002e0664(&local_8);
  return;
}

