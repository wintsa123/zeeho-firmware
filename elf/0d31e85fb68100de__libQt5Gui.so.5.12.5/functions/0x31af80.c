// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: QMatrix::map
// address: 0x31af80
// body: available
// range: 0x31af80-0x31b0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix::map(QPolygon const&) const */

void QMatrix::map(QPolygon *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  long *in_x1;
  long *in_x8;
  undefined4 *puVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  iVar1 = *(int *)(*in_x1 + 4);
  FUN_0031b204();
  lVar8 = *in_x1;
  lVar11 = *(long *)(lVar8 + 0x10);
  cVar4 = FUN_001f4c20(*in_x8);
  if (cVar4 != '\0') {
    if ((*(uint *)(*in_x8 + 8) & 0x7fffffff) == 0) {
      lVar6 = QArrayData::allocate(8,8,0,2);
      *in_x8 = lVar6;
    }
    else {
      FUN_00250c6c();
    }
  }
  puVar7 = (undefined4 *)(*in_x8 + *(long *)(*in_x8 + 0x10));
  piVar9 = (int *)(lVar8 + lVar11);
  for (iVar10 = 0; iVar10 < iVar1; iVar10 = iVar10 + 1) {
    iVar2 = *piVar9;
    iVar3 = piVar9[1];
    uVar5 = FUN_001fa1e0((double)iVar3 * *(double *)(param_1 + 0x10) +
                         (double)iVar2 * *(double *)param_1 + *(double *)(param_1 + 0x20));
    dVar12 = *(double *)(param_1 + 0x18);
    dVar13 = *(double *)(param_1 + 8);
    dVar14 = *(double *)(param_1 + 0x28);
    *puVar7 = uVar5;
    uVar5 = FUN_001fa1e0((double)iVar3 * dVar12 + (double)iVar2 * dVar13 + dVar14);
    puVar7[1] = uVar5;
    puVar7 = puVar7 + 2;
    piVar9 = piVar9 + 2;
  }
  return;
}

