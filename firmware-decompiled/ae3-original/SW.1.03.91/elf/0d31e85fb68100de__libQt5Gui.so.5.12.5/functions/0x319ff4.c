// 功能：功能未能确认。
// rea decompile_all
// name: QMatrix::mapRect
// address: 0x319ff4
// body: available
// range: 0x319ff4-0x31a13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix::mapRect(QRectF const&) const */

undefined1  [16] __thiscall QMatrix::mapRect(QMatrix *this,QRectF *param_1)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar3 = *(double *)this;
  dVar7 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(this + 0x10);
  dVar6 = *(double *)(this + 0x20);
  dVar8 = *(double *)param_1 * dVar3;
  if ((*(double *)(this + 8) == 0.0) && (dVar2 == 0.0)) {
    dVar3 = *(double *)(param_1 + 0x10) * dVar3;
    dVar4 = dVar6 + dVar8;
    if (dVar3 < 0.0) {
      dVar4 = dVar6 + dVar8 + dVar3;
    }
  }
  else {
    dVar3 = (*(double *)(param_1 + 0x10) + *(double *)param_1) * dVar3;
    dVar4 = dVar8 + dVar7 * dVar2 + dVar6;
    dVar5 = dVar3 + dVar7 * dVar2 + dVar6;
    if (dVar5 <= dVar4) {
      dVar4 = dVar5;
    }
    dVar2 = (*(double *)(param_1 + 0x18) + dVar7) * dVar2;
    dVar3 = dVar3 + dVar2 + dVar6;
    dVar6 = dVar2 + dVar8 + dVar6;
    if (dVar3 <= dVar4) {
      dVar4 = dVar3;
    }
    if (dVar6 <= dVar4) {
      dVar4 = dVar6;
    }
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = dVar4;
  return auVar1;
}

