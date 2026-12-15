// 功能：功能未能确认；可见对 _nc_reset_colors_sp、_nc_init_color 的调用。
// rea decompile_all
// name: _nc_screen_resume_sp
// address: 0x1232dc
// body: available
// range: 0x1232dc-0x123477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123454 to 0x1136d0 _nc_putp_sp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_screen_resume_sp(long param_1)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  
  **(uint **)(param_1 + 0x2e0) = (uint)(byte)**(uint **)(param_1 + 0x2e0);
  *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x19) = 1;
  if (*(long *)(param_1 + 0x2e8) != 0) {
    _nc_reset_colors_sp();
  }
  if ((*(int *)(param_1 + 0x2ec) < 0) && (*(int *)(param_1 + 0x3b4) == 0)) {
    *(int *)(param_1 + 0x2ec) = -*(int *)(param_1 + 0x2ec);
    for (uVar4 = 0; (int)uVar4 < *(int *)(param_1 + 0x2ec); uVar4 = uVar4 + 1) {
      lVar3 = *(long *)(param_1 + 0x3b8) + uVar4 * 0x1c;
      if (*(int *)(lVar3 + 0x18) != 0) {
        _nc_init_color(param_1,uVar4 & 0xffffffff,*(undefined4 *)(lVar3 + 0xc),
                       *(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0x14));
      }
    }
  }
  if (*(long *)(*(long *)(cur_term + 0x20) + 0x138) == 0) {
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x130) != 0) {
      _nc_putp_sp(param_1,"exit_alt_charset_mode");
    }
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x158) != 0) {
      _nc_putp_sp(param_1,"exit_standout_mode");
    }
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x160) == 0) goto LAB_001233f0;
    pcVar2 = "exit_underline_mode";
  }
  else {
    pcVar2 = "exit_attribute_mode";
  }
  _nc_putp_sp(param_1,pcVar2);
LAB_001233f0:
  if (*(long *)(*(long *)(cur_term + 0x20) + 0x150) != 0) {
    _nc_putp_sp(param_1,"exit_insert_mode");
  }
  lVar3 = *(long *)(*(long *)(cur_term + 0x20) + 0x4b8);
  if ((lVar3 == 0) || (lVar1 = *(long *)(*(long *)(cur_term + 0x20) + 0x4c0), lVar1 == 0)) {
    return;
  }
  if (*(char *)(*(long *)(cur_term + 0x10) + 1) == '\0') {
    pcVar2 = "exit_am_mode";
  }
  else {
    pcVar2 = "enter_am_mode";
    lVar1 = lVar3;
  }
  _nc_putp_sp(param_1,pcVar2,lVar1);
  return;
}

