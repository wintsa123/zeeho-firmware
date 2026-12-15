// 功能：功能未能确认；可见对 length、acos 的调用。
// rea decompile_all
// name: QLineF::angle
// address: 0x1def30
// body: available
// range: 0x1def30-0x1df00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLineF::angle(QLineF const&) const */

undefined1  [16] __thiscall QLineF::angle(QLineF *this,QLineF *param_1)

{
  char cVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  cVar1 = FUN_001df21c();
  if ((cVar1 == '\0') && (cVar1 = FUN_001df21c(param_1), cVar1 == '\0')) {
    dVar6 = *(double *)param_1;
    dVar7 = *(double *)(param_1 + 8);
    dVar9 = *(double *)(param_1 + 0x10);
    dVar2 = *(double *)(this + 0x18);
    dVar10 = *(double *)(this + 8);
    dVar11 = *(double *)(param_1 + 0x18);
    dVar8 = *(double *)this;
    dVar12 = *(double *)(this + 0x10);
    dVar3 = (double)length(this);
    dVar4 = (double)length(param_1);
    dVar2 = ((dVar2 - dVar10) * (dVar11 - dVar7) + (dVar12 - dVar8) * (dVar9 - dVar6)) /
            (dVar3 * dVar4);
    if ((dVar2 < -1.0) || (1.0 < dVar2)) {
      dVar2 = 0.0;
    }
    else {
      dVar2 = acos(dVar2);
    }
    dVar2 = (dVar2 * 360.0) / 6.283185307179586;
  }
  else {
    dVar2 = 0.0;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar2;
  return auVar5;
}

