// 功能：功能未能确认；可见对 save_parser_state、save_input_line_state 的调用。
// rea decompile_all
// name: xparse_dolparen
// address: 0x42667c
// body: available
// range: 0x42667c-0x4267bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42672c to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * xparse_dolparen(int param_1,ulong param_2,int *param_3,ulong param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  ulong local_110;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [232];
  
  uVar4 = 0xd;
  if ((param_4 & 0x40) != 0) {
    uVar4 = 0x4d;
  }
  save_parser_state(auStack_e8,param_2,0x4d);
  save_input_line_state(auStack_108);
  uVar1 = shell_eof_token;
  parser_state = parser_state | 0x8040;
  shell_eof_token = 0x29;
  iVar2 = parse_string(param_2,"command substitution",uVar4,&local_110);
  shell_eof_token = uVar1;
  restore_parser_state(auStack_e8);
  reset_parser();
  restore_input_line_state(auStack_108);
  DAT_004af938 = 0;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    jump_to_top_level(-iVar2);
  }
  if (*(char *)(local_110 - 1) != ')') {
    for (; (param_2 < local_110 && (*(char *)(local_110 - 1) == '\n')); local_110 = local_110 - 1) {
    }
  }
  iVar2 = (int)local_110 - (int)param_2;
  *param_3 = ((int)local_110 - param_1) + -1;
  if ((param_4 & 1) == 0) {
    if (iVar2 == 0) {
      puVar3 = (undefined1 *)xmalloc(1);
      *puVar3 = 0;
    }
    else {
      puVar3 = (undefined1 *)substring(param_2,0,iVar2 + -1);
    }
  }
  else {
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}

