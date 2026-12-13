// 功能：功能未能确认；函数体调用了 FUN_00346930。
// rea decompile_all
// name: QPainterPath::computeControlPointRect
// address: 0x342908
// body: available
// range: 0x342908-0x3429d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::computeControlPointRect() const */

void __thiscall QPainterPath::computeControlPointRect(QPainterPath *this)

{
  int iVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  lVar4 = *(long *)this;
  *(byte *)(lVar4 + 0x58) = *(byte *)(lVar4 + 0x58) & 0xfb;
  lVar2 = *(long *)(lVar4 + 8);
  iVar1 = *(int *)(lVar2 + 4);
  dVar8 = *(double *)(lVar2 + *(long *)(lVar2 + 0x10));
  dVar7 = *(double *)(lVar2 + *(long *)(lVar2 + 0x10) + 8);
  dVar9 = dVar7;
  dVar10 = dVar8;
  for (iVar5 = 1; iVar5 < iVar1; iVar5 = iVar5 + 1) {
    pdVar3 = (double *)FUN_00346930((long *)(lVar4 + 8),iVar5);
    dVar6 = *pdVar3;
    if (dVar10 < dVar6) {
      dVar10 = dVar6;
    }
    else if (dVar6 < dVar8) {
      dVar8 = dVar6;
    }
    dVar6 = pdVar3[1];
    if (dVar9 < dVar6) {
      dVar9 = dVar6;
    }
    else if (dVar6 < dVar7) {
      dVar7 = dVar6;
    }
  }
  *(double *)(lVar4 + 0x38) = dVar8;
  *(double *)(lVar4 + 0x40) = dVar7;
  *(double *)(lVar4 + 0x48) = dVar10 - dVar8;
  *(double *)(lVar4 + 0x50) = dVar9 - dVar7;
  return;
}

