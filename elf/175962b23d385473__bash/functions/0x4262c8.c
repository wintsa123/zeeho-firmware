// 功能：保存 parser_state。
// rea decompile_all
// name: save_parser_state
// address: 0x4262c8
// body: available
// range: 0x4262c8-0x4263ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * save_parser_state(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (param_1 = (undefined4 *)xmalloc(0xe8), param_1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  *param_1 = parser_state;
  uVar3 = save_token_state();
  *(undefined8 *)(param_1 + 2) = uVar3;
  param_1[7] = DAT_004af868;
  param_1[8] = eof_encountered;
  *(undefined8 *)(param_1 + 10) = prompt_string_pointer;
  param_1[0xc] = current_command_line_count;
  param_1[0xd] = remember_on_history;
  param_1[0xe] = history_expansion_inhibited;
  param_1[0xf] = last_command_exit_value;
  uVar3 = save_pipestatus_array();
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  *(undefined8 *)(param_1 + 0x12) = last_shell_builtin;
  uVar1 = here_doc_first_line;
  *(undefined8 *)(param_1 + 0x14) = this_shell_builtin;
  param_1[0x16] = expand_aliases;
  param_1[0x17] = echo_input_at_read;
  iVar2 = need_here_doc;
  param_1[0x18] = need_here_doc;
  param_1[0x19] = uVar1;
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x1a) = 0;
  }
  else {
    memcpy(param_1 + 0x1a,&DAT_004af898,0x80);
  }
  *(undefined8 *)(param_1 + 4) = DAT_004af980;
  uVar1 = DAT_004af970;
  DAT_004af970 = 0;
  DAT_004af980 = 0;
  param_1[6] = uVar1;
  return param_1;
}

