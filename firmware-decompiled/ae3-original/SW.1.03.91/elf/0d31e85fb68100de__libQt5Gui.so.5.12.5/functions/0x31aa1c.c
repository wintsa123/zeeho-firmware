// 功能：功能未能确认；可见对 QPolygon::setPoints 的调用。
// rea decompile_all
// name: QMatrix::mapToPolygon
// address: 0x31aa1c
// body: available
// range: 0x31aa1c-0x31ac0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix::mapToPolygon(QRect const&) const */

void QMatrix::mapToPolygon(QRect *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int *in_x1;
  QPolygon *in_x8;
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
  double dVar22;
  
  FUN_0031b204();
  dVar12 = *(double *)param_1;
  dVar13 = *(double *)(param_1 + 8);
  iVar1 = *in_x1;
  iVar2 = in_x1[1];
  dVar18 = *(double *)(param_1 + 0x10);
  dVar14 = *(double *)(param_1 + 0x18);
  dVar15 = *(double *)(param_1 + 0x20);
  dVar10 = *(double *)(param_1 + 0x28);
  if ((dVar13 == 0.0) && (dVar18 == 0.0)) {
    dVar20 = dVar10 + (double)iVar2 * dVar14;
    dVar9 = dVar15 + (double)iVar1 * dVar12;
    dVar12 = (double)((in_x1[2] - iVar1) + 1) * dVar12;
    dVar14 = (double)((in_x1[3] - iVar2) + 1) * dVar14;
    if (dVar12 < 0.0) {
      dVar9 = dVar9 + dVar12;
      dVar12 = -dVar12;
    }
    if (dVar14 < 0.0) {
      dVar20 = dVar20 + dVar14;
      dVar14 = -dVar14;
    }
    dVar16 = dVar12 + dVar9;
    dVar14 = dVar20 + dVar14;
    dVar15 = dVar9;
    dVar10 = dVar14;
    dVar21 = dVar20;
    dVar22 = dVar16;
  }
  else {
    dVar19 = (double)iVar1;
    dVar11 = (double)(in_x1[3] + 1);
    dVar16 = (double)(in_x1[2] + 1);
    dVar17 = dVar18 * (double)iVar2;
    dVar20 = dVar14 * (double)iVar2;
    dVar18 = dVar18 * dVar11;
    dVar11 = dVar14 * dVar11;
    dVar9 = dVar17 + dVar19 * dVar12 + dVar15;
    dVar21 = dVar20 + dVar19 * dVar13 + dVar10;
    dVar20 = dVar20 + dVar16 * dVar13 + dVar10;
    dVar22 = dVar18 + dVar16 * dVar12 + dVar15;
    dVar14 = dVar11 + dVar16 * dVar13 + dVar10;
    dVar16 = dVar17 + dVar16 * dVar12 + dVar15;
    dVar10 = dVar11 + dVar19 * dVar13 + dVar10;
    dVar15 = dVar18 + dVar19 * dVar12 + dVar15;
  }
  iVar1 = FUN_001fa1e0(dVar9);
  iVar2 = FUN_001fa1e0(dVar21);
  uVar5 = FUN_001fa1e0(dVar16);
  uVar6 = FUN_001fa1e0(dVar20);
  uVar7 = FUN_001fa1e0(dVar22);
  uVar8 = FUN_001fa1e0(dVar14);
  uVar3 = FUN_001fa1e0(dVar15);
  uVar4 = FUN_001fa1e0(dVar10);
  QPolygon::setPoints(in_x8,4,iVar1,iVar2,uVar5 & 0xffffffff,uVar6 & 0xffffffff,uVar7 & 0xffffffff,
                      uVar8 & 0xffffffff,uVar3,uVar4);
  return;
}

