// 功能：功能未能确认；可见对 _setjmp、_rl_reset_argument 的调用。
// rea decompile_all
// name: readline_internal_char
// address: 0x117ae4
// body: available
// range: 0x117ae4-0x117d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 readline_internal_char(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = _rl_last_command_was_kill;
  DAT_00153068 = 0xffffffff;
  iVar2 = _setjmp((__jmp_buf_tag *)_rl_top_level);
  if (iVar2 == 0) {
LAB_00117b1c:
    if (rl_pending_input == 0) {
      _rl_reset_argument();
      rl_key_sequence_length = 0;
      *rl_executing_keyseq = 0;
    }
    rl_readline_state = rl_readline_state | 8;
    uVar3 = rl_read_key();
    rl_readline_state = rl_readline_state & 0xfffffffffffffff7;
    if (uVar3 != 0xfffffffe) {
      if ((uVar3 == 0xffffffff) && (rl_end != 0)) {
        if (_rl_caught_signal != 0) {
          if (_rl_caught_signal != 0) {
            _rl_signal_handler(_rl_caught_signal);
          }
          if (rl_signal_event_hook != (code *)0x0) {
            (*rl_signal_event_hook)();
          }
        }
        if (((uint)rl_readline_state >> 2 & 1) == 0) {
          uVar3 = 10;
        }
        else if ((DAT_00153068 == _rl_eof_char) || (DAT_00153068 == 0xffffffff)) {
          rl_end = 0;
        }
        else {
          uVar3 = _rl_eof_char;
        }
      }
      if ((((_rl_eof_char != uVar3) || (DAT_00153068 == uVar3)) && (uVar3 != 0xffffffff)) ||
         (rl_end != 0)) {
        DAT_00153068 = uVar3;
        _rl_dispatch(uVar3 & 0xff,_rl_keymap);
        if (_rl_caught_signal != 0) {
          _rl_signal_handler(_rl_caught_signal);
        }
        if ((rl_pending_input == 0) && (_rl_last_command_was_kill == iVar1)) {
          _rl_last_command_was_kill = 0;
        }
        _rl_internal_char_cleanup();
        goto LAB_00117ba4;
      }
    }
    rl_readline_state = rl_readline_state | 0x2000000;
    uVar4 = 1;
    rl_done = 1;
  }
  else {
    (*(code *)rl_redisplay_function)();
    _rl_want_redisplay = 0;
    if (((uint)rl_readline_state >> 0x13 & 1) == 0) goto LAB_00117b1c;
LAB_00117ba4:
    uVar4 = 0;
  }
  return uVar4;
}

