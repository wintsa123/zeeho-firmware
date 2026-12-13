// 功能：功能未能确认；可见对 rl_complete_internal 的调用。
// rea decompile_all
// name: FUN_0045a610
// address: 0x45a610
// body: available
// range: 0x45a610-0x45a6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045a610(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = rl_directory_rewrite_hook;
  uVar5 = rl_completion_entry_function;
  uVar4 = rl_ignore_some_completions_function;
  uVar3 = rl_completer_word_break_characters;
  uVar2 = rl_directory_completion_hook;
  uVar1 = rl_attempted_completion_function;
  if (dircomplete_expand == 0) {
    rl_directory_rewrite_hook = 0;
  }
  else {
    rl_directory_completion_hook = 0;
    uVar6 = uVar2;
  }
  rl_completion_entry_function = rl_filename_completion_function;
  rl_ignore_some_completions_function = FUN_00457e6c;
  rl_attempted_completion_function = 0;
  rl_completer_word_break_characters = &DAT_00482fc3;
  rl_complete_internal();
  rl_completion_entry_function = (code *)uVar5;
  rl_attempted_completion_function = uVar1;
  rl_ignore_some_completions_function = (code *)uVar4;
  rl_completer_word_break_characters = (undefined *)uVar3;
  if (dircomplete_expand == 0) {
    rl_directory_rewrite_hook = uVar6;
  }
  else {
    rl_directory_completion_hook = uVar6;
  }
  return;
}

