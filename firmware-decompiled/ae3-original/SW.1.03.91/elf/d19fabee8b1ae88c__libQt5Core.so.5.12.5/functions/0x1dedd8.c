// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: QLineF::intersect
// address: 0x1dedd8
// body: available
// range: 0x1dedd8-0x1dee93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLineF::intersect(QLineF const&, QPointF*) const */

char __thiscall QLineF::intersect(QLineF *this,QLineF *param_1,QPointF *param_2)

{
  char cVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar10 = *(double *)this;
  dVar9 = *(double *)(this + 8);
  dVar7 = *(double *)(this + 0x10) - dVar10;
  dVar8 = *(double *)(this + 0x18) - dVar9;
  dVar2 = *(double *)(param_1 + 8) - *(double *)(param_1 + 0x18);
  dVar6 = *(double *)param_1 - *(double *)(param_1 + 0x10);
  dVar4 = dVar6 * dVar8 - dVar2 * dVar7;
  if ((dVar4 == 0.0) || (1.79769313486232e+308 < ABS(dVar4))) {
    cVar1 = '\0';
  }
  else {
    dVar3 = dVar9 - *(double *)(param_1 + 8);
    dVar5 = dVar10 - *(double *)param_1;
    dVar2 = (dVar5 * dVar2 - dVar3 * dVar6) * (1.0 / dVar4);
    if (param_2 != (QPointF *)0x0) {
      *(double *)param_2 = dVar10 + dVar7 * dVar2;
      *(double *)(param_2 + 8) = dVar9 + dVar8 * dVar2;
    }
    if (((dVar2 < 0.0) || (1.0 < dVar2)) ||
       (dVar2 = (dVar3 * dVar7 - dVar5 * dVar8) * (1.0 / dVar4), dVar2 < 0.0)) {
      cVar1 = '\x02';
    }
    else {
      cVar1 = (1.0 < dVar2) + '\x01';
    }
  }
  return cVar1;
}

