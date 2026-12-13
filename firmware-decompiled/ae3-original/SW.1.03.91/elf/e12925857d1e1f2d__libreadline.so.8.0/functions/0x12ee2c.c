// 功能：功能未能确认；可见对 _rl_next_macro_key、_rl_signal_handler 的调用。
// rea decompile_all
// name: rl_read_key
// address: 0x12ee2c
// body: available
// range: 0x12ee2c-0x12ef7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint rl_read_key(void)

{
  int iVar1;
  int *piVar2;
  uint local_4;
  
  local_4 = rl_pending_input;
  if (rl_pending_input == 0) {
    local_4 = _rl_next_macro_key();
    if (local_4 != 0) {
      return local_4 & 0xff;
    }
    if (rl_event_hook == (code *)0x0) {
      iVar1 = FUN_0012e6d8(&local_4);
      if (iVar1 == 0) {
        local_4 = (*(code *)rl_getc_function)(rl_instream);
      }
      if (_rl_caught_signal != 0) {
        _rl_signal_handler(_rl_caught_signal);
      }
    }
    else {
      while ((rl_event_hook != (code *)0x0 && (iVar1 = FUN_0012e6d8(&local_4), iVar1 == 0))) {
        iVar1 = FUN_0012eb84();
        if (iVar1 < 0) {
          rl_done = 1;
          piVar2 = __errno_location();
          if (*piVar2 == 5) {
            return ((rl_readline_state & 8) == 0) - 2;
          }
          return 10;
        }
        if (iVar1 == 0) {
          if (_rl_caught_signal != 0) {
            _rl_signal_handler(_rl_caught_signal);
          }
          if (rl_done != 0) {
            return 10;
          }
          (*rl_event_hook)();
        }
      }
    }
  }
  else {
    rl_clear_pending_input();
  }
  return local_4;
}

