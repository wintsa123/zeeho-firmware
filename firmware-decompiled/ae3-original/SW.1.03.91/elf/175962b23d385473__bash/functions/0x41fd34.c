// 功能：读取 secondary_line。
// rea decompile_all
// name: read_secondary_line
// address: 0x41fd34
// body: available
// range: 0x41fd34-0x41ff6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long read_secondary_line(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  prompt_string_pointer = &ps2_prompt;
  if ((interactive != 0) && (bash_input - 1U < 2)) {
    FUN_0041f5dc();
  }
  if (((no_line_editing != 0) && (interactive != 0)) && (bash_input - 1U < 2)) {
    FUN_0041dd34();
  }
  bVar1 = false;
  iVar3 = 0;
  while( true ) {
    while( true ) {
      do {
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        iVar2 = FUN_0041d814();
      } while (iVar2 == 0);
      if (iVar2 == -1) {
        if ((interactive != 0) && (bash_input == 2)) {
          clearerr(stdin);
        }
        if (iVar3 == 0) goto LAB_0041fe30;
        iVar2 = 10;
      }
      if (DAT_004af948 <= iVar3 + 2) {
        do {
          DAT_004af948 = DAT_004af948 + 0x80;
        } while (DAT_004af948 <= iVar3 + 2);
        DAT_004af950 = xrealloc(DAT_004af950,(long)DAT_004af948);
      }
      if ((bVar1) || (iVar2 != 0x5c || param_1 == 0)) break;
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      iVar2 = FUN_0041d814();
      if (iVar2 == 10) {
        line_number = line_number + 1;
      }
      else {
        bVar1 = true;
        (*DAT_004b2f70)();
        *(undefined1 *)(DAT_004af950 + iVar3) = 0x5c;
        iVar3 = iVar3 + 1;
      }
    }
    *(char *)(DAT_004af950 + iVar3) = (char)iVar2;
    lVar4 = DAT_004af950;
    iVar3 = iVar3 + 1;
    if (iVar2 == 10) break;
    bVar1 = false;
  }
  *(undefined1 *)(DAT_004af950 + iVar3) = 0;
  if (lVar4 == 0) {
LAB_0041fe30:
    lVar4 = 0;
  }
  else if ((remember_on_history != 0) && ((parser_state >> 0x11 & 1) != 0)) {
    current_command_line_count = current_command_line_count + 1;
    maybe_add_history(lVar4);
  }
  return lVar4;
}

