// 功能：功能未能确认；可见对 vidputs_sp、_nc_do_color_sp 的调用。
// rea decompile_all
// name: _nc_screen_wrap_sp
// address: 0x123ae4
// body: available
// range: 0x123ae4-0x123ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123b90 to 0x112f90 _nc_reset_colors_sp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_screen_wrap_sp(long param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((**(uint **)(param_1 + 0x2e0) & 0xffffff00) != 0) {
    vidputs_sp(param_1,0,_nc_outch_sp);
  }
  if ((*(int *)(param_1 + 0x2e8) != 0) && (*(char *)(param_1 + 0x3dd) == '\0')) {
    *(undefined1 *)(param_1 + 0x3dd) = 1;
    _nc_do_color_sp(param_1,0xffffffff,0,0,_nc_outch_sp);
    *(undefined1 *)(param_1 + 0x3dd) = 0;
    _nc_mvcur_sp(param_1,*(undefined4 *)(param_1 + 0x2f4),*(undefined4 *)(param_1 + 0x2f8),
                 *(short *)(param_1 + 0x74) + -1,0);
    FUN_001223b0(param_1,0x20,1);
  }
  if (*(int *)(param_1 + 0x2ec) == 0) {
    return;
  }
  _nc_reset_colors_sp(param_1);
  return;
}

