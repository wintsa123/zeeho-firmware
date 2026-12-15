// 功能：功能未能确认；函数体调用了 FUN_00393f14、FUN_00393fa0。
// rea decompile_all
// name: QMatrix4x4::determinant
// address: 0x39426c
// body: available
// range: 0x39426c-0x3942fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::determinant() const */

undefined1  [16] __thiscall QMatrix4x4::determinant(QMatrix4x4 *this)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  double local_80 [5];
  double local_58;
  double local_30;
  
  if ((*(uint *)(this + 0x40) & 0xfffffff2) == 0) {
    return ZEXT816(0x3ff0000000000000);
  }
  pdVar1 = local_80;
  FUN_00393f14(this,pdVar1);
  if (*(int *)(this + 0x40) < 4) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_80[0] * local_58 * local_30;
  }
  else if (*(int *)(this + 0x40) < 0x10) {
    auVar2 = FUN_00393fa0(pdVar1,0,1,2,0);
  }
  else {
    auVar2 = FUN_00394010(pdVar1);
  }
  return auVar2;
}

