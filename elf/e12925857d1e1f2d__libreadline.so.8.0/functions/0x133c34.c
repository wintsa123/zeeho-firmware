// 功能：功能未能确认；可见对 rl_restore_prompt、rl_clear_message 的调用。
// rea decompile_all
// name: _rl_arg_dispatch
// address: 0x133c34
// body: available
// range: 0x133c34-0x133e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133d20 to 0x115d30 _rl_dispatch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _rl_arg_dispatch(uint param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  
  if ((((int)(uint)param_2 < 0) ||
      (uVar3 = -(param_2 >> 0x1f & 1) & 0xfffffff000000000 | (param_2 & 0xffffffff) << 4,
      _rl_keymap[uVar3] != '\0')) || (*(code **)(_rl_keymap + uVar3 + 8) != rl_universal_argument))
  {
    uVar1 = (uint)param_2 & 0xffffff7f;
    uVar4 = uVar1 - 0x30;
    if (uVar4 < 10) {
      if (rl_explicit_arg != 0) {
        uVar4 = uVar4 + rl_numeric_arg * 10;
      }
      rl_numeric_arg = uVar4;
      rl_explicit_arg = 1;
      _rl_argcxt = _rl_argcxt | 2;
      return 1;
    }
    if ((uVar1 == 0x2d) && (rl_explicit_arg == 0)) {
      rl_arg_sign = 0xffffffff;
      rl_numeric_arg = 1;
      _rl_argcxt = _rl_argcxt | 1;
      return 1;
    }
    if ((((_rl_argcxt & 1) != 0) && (rl_numeric_arg == 1)) && (rl_explicit_arg == 0)) {
      rl_explicit_arg = 1;
    }
    rl_restore_prompt();
    rl_clear_message();
    rl_readline_state = rl_readline_state & 0xfffffffffffffbff;
    uVar3 = _rl_dispatch(param_2 & 0xffffffff,_rl_keymap);
    if (((uint)rl_readline_state >> 0x13 & 1) == 0) {
      return uVar3 & 0xffffffff;
    }
    if (rl_done == 0) {
      (*(code *)rl_redisplay_function)();
      return 0;
    }
  }
  else {
    if ((param_1 >> 1 & 1) == 0) {
      rl_numeric_arg = rl_numeric_arg << 2;
      return 1;
    }
    if (((uint)rl_readline_state >> 0x13 & 1) == 0) {
      rl_readline_state = rl_readline_state | 0x40;
      iVar2 = rl_read_key();
      rl_readline_state = rl_readline_state & 0xffffffffffffffbf;
      rl_restore_prompt();
      rl_clear_message();
      rl_readline_state = rl_readline_state & 0xfffffffffffffbff;
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      uVar3 = _rl_dispatch(iVar2,_rl_keymap);
      return uVar3;
    }
    _rl_argcxt = _rl_argcxt | 4;
  }
  return 0;
}

