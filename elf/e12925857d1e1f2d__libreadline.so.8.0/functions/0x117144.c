// 功能：功能未能确认；可见对 _rl_signal_handler、current_history 的调用。
// rea decompile_all
// name: readline_internal_teardown
// address: 0x117144
// body: available
// range: 0x117144-0x11724f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117238 to 0x116640 <EXTERNAL>::strcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * readline_internal_teardown(int param_1)

{
  long lVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  if (_rl_caught_signal != 0) {
    _rl_signal_handler(_rl_caught_signal);
  }
  lVar1 = current_history();
  if ((lVar1 != 0) && (rl_undo_list != 0)) {
    sVar2 = strlen(DAT_00153060);
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,DAT_00153060);
    rl_revert_line(1,0);
    uVar4 = where_history();
    replace_history_entry(uVar4,DAT_00153060,0);
    _rl_free_history_entry();
    strcpy(DAT_00153060,pcVar3);
    xfree(pcVar3);
  }
  if (_rl_revert_all_at_newline != 0) {
    _rl_revert_all_lines();
  }
  if (rl_undo_list != 0) {
    rl_free_undo_list();
  }
  _rl_disable_meta_key();
  _rl_set_insert_mode(1,0);
  if (param_1 == 0) {
    sVar2 = strlen(DAT_00153060);
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,DAT_00153060);
    return pcVar3;
  }
  return (char *)0x0;
}

