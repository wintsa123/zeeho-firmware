// 功能：读取 command。
// rea decompile_all
// name: read_command
// address: 0x41d428
// body: available
// range: 0x41d428-0x41d53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 read_command(void)

{
  undefined4 uVar1;
  uint __seconds;
  undefined8 uVar2;
  long lVar3;
  
  set_current_prompt_level(1);
  global_command = 0;
  if ((interactive == 0) || (lVar3 = find_variable("TMOUT"), lVar3 == 0)) {
    uVar2 = 0;
    __seconds = 0;
    lVar3 = 0;
  }
  else if (*(char **)(lVar3 + 8) == (char *)0x0) {
    uVar2 = 0;
    __seconds = 0;
  }
  else {
    __seconds = atoi(*(char **)(lVar3 + 8));
    if ((int)__seconds < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = set_signal_handler(0xe,FUN_0041d320);
      alarm(__seconds);
    }
  }
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  current_command_line_count = 0;
  uVar1 = parse_command();
  if ((interactive != 0) && (lVar3 != 0 && 0 < (int)__seconds)) {
    alarm(0);
    set_signal_handler(0xe,uVar2);
  }
  return uVar1;
}

