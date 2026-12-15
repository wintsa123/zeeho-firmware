// 功能：功能未能确认；可见对 QPdfEnginePrivate::writeTail、QDataStream::unsetDevice 的调用。
// rea decompile_all
// name: QPdfEngine::end
// address: 0x354ecc
// body: available
// range: 0x354ecc-0x354f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::end() */

undefined8 __thiscall QPdfEngine::end(QPdfEngine *this)

{
  QPdfEnginePrivate *this_00;
  void *pvVar1;
  
  this_00 = *(QPdfEnginePrivate **)(this + 0x18);
  QPdfEnginePrivate::writeTail(this_00);
  QDataStream::unsetDevice();
  FUN_003571d8(this_00 + 0x298);
  FUN_00357250(this_00 + 0x298);
  pvVar1 = *(void **)(this_00 + 0xa8);
  if (pvVar1 != (void *)0x0) {
    FUN_00356f50(pvVar1);
    operator_delete(pvVar1);
  }
  *(undefined8 *)(this_00 + 0xa8) = 0;
  if ((*(long **)(this_00 + 0x2a8) != (long *)0x0) && (this_00[0x2b0] != (QPdfEnginePrivate)0x0)) {
    (**(code **)(**(long **)(this_00 + 0x2a8) + 0x70))();
    if (*(long **)(this_00 + 0x2a8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x2a8) + 0x20))();
    }
    *(undefined8 *)(this_00 + 0x2a8) = 0;
  }
  this[0x14] = (QPdfEngine)((byte)this[0x14] & 0xfe);
  return 1;
}

