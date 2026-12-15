// 功能：功能未能确认；可见对 QPolygon::setPoints 的调用。
// rea decompile_all
// name: QTransform::mapToPolygon
// address: 0x36a978
// body: available
// range: 0x36a978-0x36ad43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::mapToPolygon(QRect const&) const */

void QTransform::mapToPolygon(QRect *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int *in_x1;
  QPolygon *in_x8;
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
  
  iVar1 = FUN_003406e4();
  FUN_0031b204();
  iVar2 = *in_x1;
  iVar3 = in_x1[1];
  if (iVar1 < 3) {
    dVar10 = *(double *)(param_1 + 0x20) + (double)iVar2 * *(double *)param_1;
    dVar16 = *(double *)(param_1 + 0x28) + (double)iVar3 * *(double *)(param_1 + 0x18);
    dVar11 = (double)((in_x1[2] - iVar2) + 1) * *(double *)param_1;
    dVar15 = (double)((in_x1[3] - iVar3) + 1) * *(double *)(param_1 + 0x18);
    if (dVar11 < 0.0) {
      dVar10 = dVar10 + dVar11;
      dVar11 = -dVar11;
    }
    if (dVar15 < 0.0) {
      dVar16 = dVar16 + dVar15;
      dVar15 = -dVar15;
    }
    dVar11 = dVar11 + dVar10;
    dVar15 = dVar15 + dVar16;
    dVar12 = dVar15;
    dVar17 = dVar10;
    dVar18 = dVar16;
    dVar19 = dVar11;
    goto LAB_0036aa48;
  }
  dVar14 = (double)iVar2;
  dVar15 = (double)iVar3;
  dVar12 = (double)(in_x1[2] + 1);
  dVar13 = (double)(in_x1[3] + 1);
  if (((iVar1 == 8) || (iVar1 == 0x10)) || (iVar1 == 4)) {
    dVar10 = dVar15 * *(double *)(param_1 + 0x10) + dVar14 * *(double *)param_1 +
             *(double *)(param_1 + 0x20);
    dVar16 = dVar15 * *(double *)(param_1 + 0x18) + dVar14 * *(double *)(param_1 + 8) +
             *(double *)(param_1 + 0x28);
    if (iVar1 != 0x10) goto LAB_0036ace0;
    dVar11 = dVar15 * *(double *)(param_1 + 0x38) + dVar14 * *(double *)(param_1 + 0x30) +
             *(double *)(param_1 + 0x40);
    if (dVar11 < 1e-06) {
      dVar11 = 1e-06;
    }
    dVar10 = dVar10 * (1.0 / dVar11);
    dVar16 = dVar16 * (1.0 / dVar11);
LAB_0036ab98:
    dVar11 = dVar15 * *(double *)(param_1 + 0x10) + dVar12 * *(double *)param_1 +
             *(double *)(param_1 + 0x20);
    dVar18 = dVar15 * *(double *)(param_1 + 0x18) + dVar12 * *(double *)(param_1 + 8) +
             *(double *)(param_1 + 0x28);
    if (iVar1 != 0x10) goto LAB_0036ad00;
    dVar15 = dVar15 * *(double *)(param_1 + 0x38) + dVar12 * *(double *)(param_1 + 0x30) +
             *(double *)(param_1 + 0x40);
    if (dVar15 < 1e-06) {
      dVar15 = 1e-06;
    }
    dVar11 = dVar11 * (1.0 / dVar15);
    dVar18 = dVar18 * (1.0 / dVar15);
LAB_0036ac04:
    dVar19 = dVar13 * *(double *)(param_1 + 0x10) + dVar12 * *(double *)param_1 +
             *(double *)(param_1 + 0x20);
    dVar15 = dVar13 * *(double *)(param_1 + 0x18) + dVar12 * *(double *)(param_1 + 8) +
             *(double *)(param_1 + 0x28);
    if (iVar1 != 0x10) goto LAB_0036ad20;
    dVar12 = dVar13 * *(double *)(param_1 + 0x38) + dVar12 * *(double *)(param_1 + 0x30) +
             *(double *)(param_1 + 0x40);
    if (dVar12 < 1e-06) {
      dVar12 = 1e-06;
    }
    dVar19 = dVar19 * (1.0 / dVar12);
    dVar15 = dVar15 * (1.0 / dVar12);
  }
  else {
    dVar16 = 0.0;
    dVar10 = 0.0;
LAB_0036ace0:
    if (((iVar1 == 8) || (iVar1 == 0x10)) || (iVar1 == 4)) goto LAB_0036ab98;
    dVar18 = 0.0;
    dVar11 = 0.0;
LAB_0036ad00:
    if (((iVar1 == 8) || (iVar1 == 0x10)) || (iVar1 == 4)) goto LAB_0036ac04;
    dVar15 = 0.0;
    dVar19 = 0.0;
LAB_0036ad20:
    if (((iVar1 != 8) && (iVar1 != 0x10)) && (iVar1 != 4)) {
      dVar12 = 0.0;
      dVar17 = 0.0;
      goto LAB_0036aa48;
    }
  }
  dVar17 = dVar13 * *(double *)(param_1 + 0x10) + dVar14 * *(double *)param_1 +
           *(double *)(param_1 + 0x20);
  dVar12 = dVar13 * *(double *)(param_1 + 0x18) + dVar14 * *(double *)(param_1 + 8) +
           *(double *)(param_1 + 0x28);
  if (iVar1 == 0x10) {
    dVar13 = dVar13 * *(double *)(param_1 + 0x38) + dVar14 * *(double *)(param_1 + 0x30) +
             *(double *)(param_1 + 0x40);
    if (dVar13 < 1e-06) {
      dVar13 = 1e-06;
    }
    dVar17 = dVar17 * (1.0 / dVar13);
    dVar12 = dVar12 * (1.0 / dVar13);
  }
LAB_0036aa48:
  iVar2 = FUN_001fa1e0(dVar10);
  iVar3 = FUN_001fa1e0(dVar16);
  uVar6 = FUN_001fa1e0(dVar11);
  uVar7 = FUN_001fa1e0(dVar18);
  uVar8 = FUN_001fa1e0(dVar19);
  uVar9 = FUN_001fa1e0(dVar15);
  uVar4 = FUN_001fa1e0(dVar17);
  uVar5 = FUN_001fa1e0(dVar12);
  QPolygon::setPoints(in_x8,4,iVar2,iVar3,uVar6 & 0xffffffff,uVar7 & 0xffffffff,uVar8 & 0xffffffff,
                      uVar9 & 0xffffffff,uVar4,uVar5);
  return;
}

