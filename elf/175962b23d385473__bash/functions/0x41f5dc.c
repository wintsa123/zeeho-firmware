// 功能：功能未能确认；可见对 get_string_value、decode_prompt_string 的调用。
// rea decompile_all
// name: FUN_0041f5dc
// address: 0x41f5dc
// body: available
// range: 0x41f5dc-0x41f6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f5dc(void)

{
  undefined1 *puVar1;
  
  if (interactive == 0) {
    return;
  }
  if ((pushed_string_list == 0) || (*(long *)(pushed_string_list + 0x18) == 0)) {
    ps1_prompt = get_string_value(&DAT_0047f5aa);
    ps2_prompt = get_string_value(&DAT_0047f5ae);
    ps0_prompt = get_string_value(&DAT_00480a90);
    if (prompt_string_pointer == (long *)0x0) {
      prompt_string_pointer = &ps1_prompt;
    }
    if ((*prompt_string_pointer == 0) ||
       (puVar1 = (undefined1 *)decode_prompt_string(), puVar1 == (undefined1 *)0x0)) {
      puVar1 = (undefined1 *)xmalloc(1);
      *puVar1 = 0;
    }
    current_prompt_string = *prompt_string_pointer;
    prompt_string_pointer = &ps2_prompt;
    if (no_line_editing == 0) {
      if (current_readline_prompt != (undefined1 *)0x0) {
        free(current_readline_prompt);
      }
      current_readline_prompt = puVar1;
    }
    else {
      if (DAT_004af870 != (undefined1 *)0x0) {
        free(DAT_004af870);
      }
      DAT_004af870 = puVar1;
    }
  }
  return;
}

