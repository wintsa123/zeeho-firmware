// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: QMatrix::map
// address: 0x31b0a8
// body: available
// range: 0x31b0a8-0x31b203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix::map(QPolygonF const&) const */

void QMatrix::map(QPolygonF *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  double *pdVar6;
  long *in_x1;
  double *pdVar7;
  int iVar8;
  long lVar9;
  long *in_x8;
  double dVar10;
  double dVar11;
  
  iVar1 = *(int *)(*in_x1 + 4);
  if (iVar1 < 1) {
    *in_x8 = (long)&QArrayData::shared_null;
  }
  else {
    lVar3 = QArrayData::allocate(0x10,8,(long)iVar1,0);
    lVar9 = *(long *)(lVar3 + 0x10);
    *in_x8 = lVar3;
    *(int *)(lVar3 + 4) = iVar1;
    for (puVar4 = (undefined8 *)(lVar3 + lVar9);
        puVar4 != (undefined8 *)(lVar3 + lVar9 + (long)iVar1 * 0x10); puVar4 = puVar4 + 2) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
    }
  }
  lVar3 = *in_x1;
  lVar9 = *(long *)(lVar3 + 0x10);
  cVar2 = FUN_001f4c20(*in_x8);
  if (cVar2 != '\0') {
    if ((*(uint *)(*in_x8 + 8) & 0x7fffffff) == 0) {
      lVar5 = QArrayData::allocate(0x10,8,0,2);
      *in_x8 = lVar5;
    }
    else {
      FUN_001fcfb8();
    }
  }
  pdVar6 = (double *)(*in_x8 + *(long *)(*in_x8 + 0x10) + 8);
  pdVar7 = (double *)(lVar3 + lVar9 + 8);
  for (iVar8 = 0; iVar8 < iVar1; iVar8 = iVar8 + 1) {
    dVar11 = pdVar7[-1];
    dVar10 = *pdVar7;
    pdVar6[-1] = dVar10 * *(double *)(param_1 + 0x10) + dVar11 * *(double *)param_1 +
                 *(double *)(param_1 + 0x20);
    *pdVar6 = dVar10 * *(double *)(param_1 + 0x18) + dVar11 * *(double *)(param_1 + 8) +
              *(double *)(param_1 + 0x28);
    pdVar6 = pdVar6 + 2;
    pdVar7 = pdVar7 + 2;
  }
  return;
}

