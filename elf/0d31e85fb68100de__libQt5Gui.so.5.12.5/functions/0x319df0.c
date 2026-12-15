// 功能：功能未能确认；函数体调用了 FUN_001fa1e0。
// rea decompile_all
// name: QMatrix::mapRect
// address: 0x319df0
// body: available
// range: 0x319df0-0x319ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix::mapRect(QRect const&) const */

undefined1  [16] __thiscall QMatrix::mapRect(QMatrix *this,QRect *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auVar22 [16];
  
  dVar20 = *(double *)(this + 0x20);
  dVar16 = *(double *)this;
  dVar10 = *(double *)(this + 8);
  iVar5 = *(int *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  dVar12 = (double)iVar5;
  dVar15 = (double)iVar1;
  iVar6 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  dVar9 = *(double *)(this + 0x10);
  dVar18 = *(double *)(this + 0x18);
  dVar21 = dVar12 * dVar16;
  dVar19 = *(double *)(this + 0x28);
  if ((dVar10 == 0.0) && (dVar9 == 0.0)) {
    uVar3 = FUN_001fa1e0(dVar21 + dVar20);
    uVar4 = FUN_001fa1e0(dVar19 + dVar18 * dVar15);
    iVar5 = FUN_001fa1e0((double)((iVar6 - iVar5) + 1) * dVar16);
    iVar6 = FUN_001fa1e0((double)((iVar2 - iVar1) + 1) * dVar18);
    if (iVar5 < 0) {
      uVar3 = uVar3 + iVar5;
      iVar5 = -iVar5;
    }
    uVar7 = (ulong)uVar3;
    if (iVar6 < 0) {
      uVar4 = uVar4 + iVar6;
      iVar6 = -iVar6;
    }
    iVar5 = uVar3 + iVar5;
    iVar6 = uVar4 + iVar6;
    goto LAB_00319eac;
  }
  dVar12 = dVar10 * dVar12;
  dVar8 = (double)(iVar6 + 1);
  dVar16 = dVar8 * dVar16;
  dVar10 = dVar10 * dVar8;
  dVar14 = dVar21 + dVar9 * dVar15 + dVar20;
  dVar11 = dVar12 + dVar15 * dVar18 + dVar19;
  dVar13 = dVar16 + dVar9 * dVar15 + dVar20;
  dVar8 = dVar10 + dVar15 * dVar18 + dVar19;
  dVar15 = dVar14;
  if (dVar13 <= dVar14) {
    dVar15 = dVar13;
  }
  if (dVar11 < dVar8) {
    dVar17 = dVar11;
    if (dVar14 < dVar13) goto LAB_00319f38;
  }
  else {
    dVar17 = dVar8;
    if (dVar14 < dVar13) {
LAB_00319f38:
      dVar14 = dVar13;
    }
    if (dVar8 <= dVar11) {
      dVar8 = dVar11;
    }
  }
  dVar11 = (double)(iVar2 + 1);
  dVar9 = dVar11 * dVar9;
  dVar18 = dVar18 * dVar11;
  dVar16 = dVar16 + dVar9 + dVar20;
  dVar10 = dVar10 + dVar18 + dVar19;
  dVar20 = dVar9 + dVar21 + dVar20;
  dVar19 = dVar12 + dVar18 + dVar19;
  if (dVar16 <= dVar15) {
    dVar15 = dVar16;
  }
  if (dVar10 <= dVar17) {
    dVar17 = dVar10;
  }
  if (dVar16 <= dVar14) {
    dVar16 = dVar14;
  }
  if (dVar10 <= dVar8) {
    dVar10 = dVar8;
  }
  if (dVar20 <= dVar15) {
    dVar15 = dVar20;
  }
  if (dVar19 <= dVar17) {
    dVar17 = dVar19;
  }
  if (dVar20 <= dVar16) {
    dVar20 = dVar16;
  }
  if (dVar19 <= dVar10) {
    dVar19 = dVar10;
  }
  uVar7 = FUN_001fa1e0(dVar15);
  uVar7 = uVar7 & 0xffffffff;
  uVar4 = FUN_001fa1e0(dVar17);
  iVar5 = FUN_001fa1e0(dVar20);
  iVar6 = FUN_001fa1e0(dVar19);
LAB_00319eac:
  auVar22._12_4_ = iVar6 + -1;
  auVar22._8_4_ = iVar5 + -1;
  auVar22._0_8_ = uVar7 | (ulong)uVar4 << 0x20;
  return auVar22;
}

