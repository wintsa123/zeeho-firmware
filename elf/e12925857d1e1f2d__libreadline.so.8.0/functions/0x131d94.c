// 功能：功能未能确认；可见对 _rl_insert_char、_rl_overwrite_char 的调用。
// rea decompile_all
// name: rl_insert
// address: 0x131d94
// body: available
// range: 0x131d94-0x131f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x131e64 to 0x115c90 rl_execute_next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rl_insert(void)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (rl_insert_mode == 1) {
    uVar4 = _rl_insert_char();
  }
  else {
    uVar4 = _rl_overwrite_char();
  }
  uVar4 = uVar4 & 0xffffffff;
  while( true ) {
    if (_rl_optimize_typeahead == 0) {
      return uVar4;
    }
    if (rl_num_chars_to_read != 0) {
      return uVar4;
    }
    if ((rl_readline_state & 0x20800) != 0) {
      return uVar4;
    }
    iVar2 = _rl_pushed_input_available();
    if (iVar2 != 0) {
      return uVar4;
    }
    iVar2 = _rl_input_queued();
    if (iVar2 == 0) {
      return uVar4;
    }
    uVar5 = rl_read_key();
    if ((int)uVar5 < 1) break;
    lVar1 = (uVar5 & 0xff) * 0x10;
    if ((_rl_keymap[lVar1] != '\0') || (*(code **)(_rl_keymap + lVar1 + 8) != rl_insert)) {
      if ((int)uVar5 == 0xfffe) {
        return uVar4;
      }
      break;
    }
    if (rl_insert_mode == 1) {
      uVar3 = _rl_insert_char();
    }
    else {
      uVar3 = _rl_overwrite_char(1,uVar5 & 0xffffffff);
    }
    uVar4 = (ulong)uVar3;
    if (uVar3 != 1) {
      if (uVar3 != 0 || rl_done != 0) {
        return uVar4;
      }
      uVar4 = 0;
    }
  }
  rl_last_func = rl_insert;
  _rl_reset_argument();
  rl_key_sequence_length = 0;
  *rl_executing_keyseq = 0;
  uVar4 = rl_execute_next(uVar5 & 0xffffffff);
  return uVar4;
}

