// 功能：功能未能确认；可见对 rl_bind_keyseq_if_unbound 的调用。
// rea decompile_all
// name: FUN_00116d7c
// address: 0x116d7c
// body: available
// range: 0x116d7c-0x116f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116d7c(undefined *param_1)

{
  undefined *puVar1;
  
  puVar1 = _rl_keymap;
  _rl_keymap = param_1;
  rl_bind_keyseq_if_unbound(&DAT_00139b00,rl_get_previous_history);
  rl_bind_keyseq_if_unbound(&DAT_00139b04,rl_get_next_history);
  rl_bind_keyseq_if_unbound(&DAT_00139b08,rl_forward_char);
  rl_bind_keyseq_if_unbound(&DAT_00139b0c,rl_backward_char);
  rl_bind_keyseq_if_unbound(&DAT_00139b10,rl_beg_of_line);
  rl_bind_keyseq_if_unbound(&DAT_00139b14,rl_end_of_line);
  rl_bind_keyseq_if_unbound(&DAT_00139b18,rl_get_previous_history);
  rl_bind_keyseq_if_unbound(&DAT_00139b1c,rl_get_next_history);
  rl_bind_keyseq_if_unbound(&DAT_00139b20,rl_forward_char);
  rl_bind_keyseq_if_unbound(&DAT_00139b24,rl_backward_char);
  rl_bind_keyseq_if_unbound(&DAT_00139b28,rl_beg_of_line);
  rl_bind_keyseq_if_unbound(&DAT_00139b2c,rl_end_of_line);
  rl_bind_keyseq_if_unbound(&DAT_00139b30,rl_forward_word);
  rl_bind_keyseq_if_unbound(&DAT_00139b37,rl_backward_word);
  rl_bind_keyseq_if_unbound(&DAT_00139b3e,rl_kill_word);
  rl_bind_keyseq_if_unbound(&DAT_00139b45,rl_forward_word);
  rl_bind_keyseq_if_unbound(&DAT_00139b4c,rl_backward_word);
  _rl_keymap = puVar1;
  return;
}

