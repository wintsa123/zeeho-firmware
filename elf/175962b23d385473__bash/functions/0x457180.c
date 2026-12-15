// 功能：功能未能确认；可见对 check_add_history、bash_add_history 的调用。
// rea decompile_all
// name: maybe_add_history
// address: 0x457180
// body: available
// range: 0x457180-0x457233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45720c to 0x456da0 bash_add_history (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void maybe_add_history(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  hist_last_line_added = 0;
  if (current_command_line_count < 2) {
    current_command_first_line_saved = check_add_history(param_1,0);
  }
  else if (current_command_first_line_saved != 0) {
    if ((((parser_state >> 0x11 & 1) == 0) && (literal_history == 0)) && (DAT_004af920 == 0)) {
      pcVar2 = param_1;
      while( true ) {
        if ((pcVar2 == (char *)0x0) || (cVar1 = *pcVar2, cVar1 == '\0')) goto LAB_00457200;
        if (cVar1 != ' ' && cVar1 != '\t') break;
        pcVar2 = pcVar2 + 1;
      }
      if (cVar1 == '#') {
        hist_last_line_added = 0;
        return;
      }
    }
LAB_00457200:
    bash_add_history(param_1);
    return;
  }
  return;
}

