// 功能：解析 string_to_word_list。
// rea decompile_all
// name: parse_string_to_word_list
// address: 0x426088
// body: available
// range: 0x426088-0x4262c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42620c to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4262a4 to 0x45cbc4 list_reverse (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * parse_string_to_word_list(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  long *plVar11;
  
  uVar8 = history_expansion_inhibited;
  uVar5 = remember_on_history;
  bash_history_disable();
  uVar6 = current_command_line_count;
  uVar4 = echo_input_at_read;
  uVar3 = expand_aliases;
  uVar2 = DAT_004af868;
  iVar1 = line_number;
  push_stream(1);
  current_command_line_count = 0;
  DAT_004af83c = 0x119;
  echo_input_at_read = 0;
  expand_aliases = 0;
  with_input_from_string(param_1,param_3);
  if ((param_2 & 1) != 0) {
    parser_state = parser_state | 0x42000;
  }
  plVar11 = (long *)0x0;
  do {
    while( true ) {
      iVar9 = FUN_00421d40();
      uVar7 = current_token;
      if (iVar9 == 0x130) goto LAB_0042617c;
      if (iVar9 == 10) break;
      if (1 < iVar9 - 0x119U) {
        line_number = iVar1 + line_number + -1;
        current_token = iVar9;
        FUN_0041e0c0();
        reset_parser();
        current_token = uVar7;
        if (plVar11 != (long *)0x0) {
          dispose_words(plVar11);
        }
        plVar11 = (long *)0x4af960;
        goto LAB_0042617c;
      }
      plVar11 = (long *)make_word_list(yylval,plVar11);
    }
  } while (*DAT_004b2f60 != '\0');
LAB_0042617c:
  DAT_004af83c = 10;
  pop_stream();
  current_command_line_count = uVar6;
  DAT_004af868 = uVar2;
  history_expansion_inhibited = uVar8;
  if ((param_2 & 1) != 0) {
    parser_state = parser_state & 0xfffbdfff;
  }
  expand_aliases = uVar3;
  echo_input_at_read = uVar4;
  remember_on_history = uVar5;
  if (plVar11 != (long *)0x4af960) {
    if ((plVar11 == (long *)0x0) || (*plVar11 == 0)) {
      return plVar11;
    }
    plVar11 = (long *)list_reverse(plVar11);
    return plVar11;
  }
  uVar10 = 1;
  last_command_exit_value = 1;
  if ((interactive_shell != 0) || (posixly_correct == 0)) {
    uVar10 = 2;
  }
                    /* WARNING: Subroutine does not return */
  jump_to_top_level(uVar10);
}

