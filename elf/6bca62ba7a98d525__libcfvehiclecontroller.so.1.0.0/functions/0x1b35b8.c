// 功能：功能未能确认；可见对 std::__throw_system_error、UndefinedInstructionException 的调用。
// rea decompile_all
// name: std::unique_lock<std::shared_mutex>::unlock
// address: 0x1b35b8
// body: available
// range: 0x1b35b8-0x1b35f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::unique_lock<std::shared_mutex>::unlock() */

int __thiscall std::unique_lock<std::shared_mutex>::unlock(unique_lock<std::shared_mutex> *this)

{
  code *pcVar1;
  int iVar2;
  
  if (this[8] == (unique_lock<std::shared_mutex>)0x0) {
    std::__throw_system_error(1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)UndefinedInstructionException(0,0x1b35f4);
    (*pcVar1)();
  }
  iVar2 = 0;
  if (*(pthread_rwlock_t **)this != (pthread_rwlock_t *)0x0) {
    iVar2 = pthread_rwlock_unlock(*(pthread_rwlock_t **)this);
    this[8] = (unique_lock<std::shared_mutex>)0x0;
  }
  return iVar2;
}

