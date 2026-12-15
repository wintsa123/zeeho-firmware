// 功能：功能未能确认；可见对 current 的调用。
// rea decompile_all
// name: QDeadlineTimer::remainingTime
// address: 0x2c7294
// body: available
// range: 0x2c7294-0x2c7383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDeadlineTimer::remainingTime() const */

long __thiscall QDeadlineTimer::remainingTime(QDeadlineTimer *this)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [12];
  long local_10;
  int local_8;
  
  if (*(long *)this == 0x7fffffffffffffff) {
    return -1;
  }
  auVar4 = current(this[0xc]);
  lVar3 = auVar4._0_8_;
  local_10 = *(long *)this;
  local_8 = *(int *)(this + 8);
  cVar1 = FUN_002c6fb8(&local_10,-lVar3,1000000000 - auVar4._8_4_,0xffffffffffffffff);
  if (cVar1 == '\0') {
    lVar2 = 0;
  }
  else if ((local_10 + 0x20c49ba5e353f7U < 0x4189374bc6a7ef) &&
          (lVar2 = local_10 * 1000 + (ulong)((local_8 + 999999U) / 1000000),
          local_10 * 1000 <= lVar2)) {
    if (lVar2 < 0) {
      lVar2 = 0;
    }
  }
  else {
    lVar2 = -(ulong)(lVar3 <= *(long *)this);
  }
  return lVar2;
}

