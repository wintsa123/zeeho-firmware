// 功能：功能未能确认；可见对 rl_vi_rubout、rl_ding 的调用。
// rea decompile_all
// name: rl_vi_delete
// address: 0x11aeec
// body: available
// range: 0x11aeec-0x11afcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11aef4 to 0x116710 rl_vi_rubout (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_vi_delete(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  size_t sVar3;
  
  if (param_1 < 0) {
    uVar2 = rl_vi_rubout(-param_1);
    return uVar2;
  }
  if (rl_end == 0) {
    rl_ding();
    uVar2 = 1;
  }
  else {
    sVar3 = __ctype_get_mb_cur_max();
    if ((sVar3 < 2) || (rl_byte_oriented != 0)) {
      param_1 = param_1 + rl_point;
    }
    else {
      param_1 = _rl_find_next_mbchar(rl_line_buffer,rl_point,param_1,1);
    }
    iVar1 = rl_end;
    if (param_1 < rl_end) {
      iVar1 = param_1;
    }
    rl_kill_text(rl_point,iVar1);
    if ((0 < rl_point) && (rl_point == rl_end)) {
      rl_backward_char(1,param_2);
    }
    uVar2 = 0;
  }
  return uVar2;
}

