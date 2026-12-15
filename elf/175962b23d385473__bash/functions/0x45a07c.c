// 功能：功能未能确认；可见对 rl_function_of_keyseq、rl_crlf 的调用。
// rea decompile_all
// name: FUN_0045a07c
// address: 0x45a07c
// body: available
// range: 0x45a07c-0x45a267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045a07c(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int local_104;
  int local_100 [2];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [232];
  
  lVar3 = rl_function_of_keyseq(rl_executing_keyseq,DAT_004b2758,&local_104);
  if ((lVar3 == 0) || (local_104 != 2)) {
    rl_crlf();
    internal_error("bash_execute_unix_command: cannot find keymap for command");
    rl_forced_update_display();
    uVar4 = 1;
  }
  else {
    lVar5 = rl_get_termcap("ce");
    if (lVar5 == 0) {
      rl_crlf();
    }
    else {
      rl_clear_visible_line();
      fflush(rl_outstream);
    }
    lVar6 = bind_variable("READLINE_LINE",rl_line_buffer,0);
    if (lVar6 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(long *)(lVar6 + 8);
      *(uint *)(lVar6 + 0x28) = *(uint *)(lVar6 + 0x28) | 1;
    }
    uVar4 = inttostr((long)rl_point,auStack_f8,0xc);
    lVar6 = bind_int_variable("READLINE_POINT",uVar4);
    if (lVar6 != 0) {
      *(uint *)(lVar6 + 0x28) = *(uint *)(lVar6 + 0x28) | 1;
    }
    array_needs_making = 1;
    save_parser_state(auStack_e8);
    iVar1 = parse_and_execute(lVar3,"bash_execute_unix_command",0xc);
    restore_parser_state(auStack_e8);
    lVar3 = find_variable("READLINE_LINE");
    if (lVar3 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = *(long *)(lVar3 + 8);
    }
    if (lVar7 != lVar6) {
      FUN_00459eac(*(undefined8 *)(lVar3 + 8));
    }
    lVar3 = find_variable("READLINE_POINT");
    if (((lVar3 != 0) && (iVar2 = legal_number(*(undefined8 *)(lVar3 + 8),local_100), iVar2 != 0))
       && (rl_point != local_100[0])) {
      if (rl_end < local_100[0]) {
        rl_point = rl_end;
      }
      else {
        rl_point = local_100[0];
        if (local_100[0] < 0) {
          rl_point = 0;
        }
      }
    }
    check_unbind_variable("READLINE_LINE");
    check_unbind_variable("READLINE_POINT");
    array_needs_making = 1;
    if (iVar1 == 0x7c || lVar5 == 0) {
      rl_forced_update_display();
    }
    else {
      rl_redraw_prompt_last_line();
    }
    uVar4 = 0;
  }
  return uVar4;
}

