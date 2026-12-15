// 功能：功能未能确认；可见对 rl_forward_word、__ctype_get_mb_cur_max 的调用。
// rea decompile_all
// name: rl_backward_word
// address: 0x130ad8
// body: available
// range: 0x130ad8-0x130ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x130b48 to 0x115650 rl_forward_word (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_backward_word(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  size_t sVar4;
  
  if (param_1 < 0) {
    uVar3 = rl_forward_word(-param_1);
    return uVar3;
  }
LAB_00130b08:
  if ((param_1 == 0) || (rl_point == 0)) {
    return 0;
  }
  sVar4 = __ctype_get_mb_cur_max();
  if ((sVar4 < 2) || (rl_byte_oriented != 0)) {
    iVar1 = rl_point + -1;
  }
  else {
    iVar1 = _rl_find_prev_mbchar(rl_line_buffer,rl_point,1);
  }
  _rl_char_value(rl_line_buffer,iVar1);
  iVar2 = _rl_walphabetic();
  if (iVar2 == 0) {
    rl_point = iVar1;
    while (0 < rl_point) {
      sVar4 = __ctype_get_mb_cur_max();
      if ((sVar4 < 2) || (rl_byte_oriented != 0)) {
        iVar1 = rl_point + -1;
      }
      else {
        iVar1 = _rl_find_prev_mbchar(rl_line_buffer,rl_point,1);
      }
      _rl_char_value(rl_line_buffer,iVar1);
      iVar2 = _rl_walphabetic();
      if (iVar2 != 0) break;
      rl_point = iVar1;
    }
  }
  do {
    if (rl_point == 0) break;
    sVar4 = __ctype_get_mb_cur_max();
    if ((sVar4 < 2) || (rl_byte_oriented != 0)) {
      iVar1 = rl_point + -1;
    }
    else {
      iVar1 = _rl_find_prev_mbchar(rl_line_buffer,rl_point,1);
    }
    _rl_char_value(rl_line_buffer,iVar1);
    iVar2 = _rl_walphabetic();
    if (iVar2 == 0) break;
    rl_point = iVar1;
  } while( true );
  param_1 = param_1 + -1;
  goto LAB_00130b08;
}

