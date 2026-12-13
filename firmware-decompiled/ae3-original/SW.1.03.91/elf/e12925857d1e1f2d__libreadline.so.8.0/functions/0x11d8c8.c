// 功能：功能未能确认；可见对 rl_ding、rl_restore_prompt 的调用。
// rea decompile_all
// name: FUN_0011d8c8
// address: 0x11d8c8
// body: available
// range: 0x11d8c8-0x11d99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d99c to 0x11d7e8 FUN_0011d7e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d8c8(long param_1)

{
  size_t sVar1;
  char *__dest;
  undefined8 uVar2;
  
  rl_mark = *(undefined4 *)(param_1 + 0x34);
  if (rl_point == 0) {
    if (DAT_00153230 == (char *)0x0) {
      rl_ding();
      rl_restore_prompt();
      rl_readline_state = rl_readline_state & 0xfffffffffffffeff;
      return 0xffffffff;
    }
  }
  else {
    DAT_00153228 = *(undefined4 *)(param_1 + 0x38);
    if (DAT_00153230 != (char *)0x0) {
      free(DAT_00153230);
    }
    sVar1 = strlen(rl_line_buffer);
    __dest = (char *)xmalloc(sVar1 + 1);
    DAT_00153230 = strcpy(__dest,rl_line_buffer);
    rl_free_undo_list();
  }
  rl_restore_prompt();
  uVar2 = FUN_0011d7e8(DAT_00153230,*(undefined4 *)(param_1 + 100),*(uint *)(param_1 + 4) & 0x10);
  return uVar2;
}

