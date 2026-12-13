// 功能：功能未能确认；可见对 alias_expand、strlen 的调用。
// rea decompile_all
// name: FUN_00459f48
// address: 0x459f48
// body: available
// range: 0x459f48-0x45a07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00459f48(void)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  void *__ptr_00;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  undefined1 *__ptr_01;
  
  __ptr = (void *)FUN_00459e44(rl_line_buffer);
  if (__ptr != (void *)0x0) {
    __ptr_00 = (void *)alias_expand();
    free(__ptr);
    iVar2 = rl_point;
    iVar1 = rl_end;
    if (__ptr_00 != (void *)0x0) {
      FUN_00459eac(__ptr_00);
      free(__ptr_00);
      sVar3 = strlen(rl_line_buffer);
      pcVar4 = (char *)xmalloc(sVar3 + 1);
      pcVar4 = strcpy(pcVar4,rl_line_buffer);
      lVar5 = expand_string(pcVar4,0);
      free(pcVar4);
      if (lVar5 == 0) {
        __ptr_01 = (undefined1 *)xmalloc(1);
        *__ptr_01 = 0;
      }
      else {
        __ptr_01 = (undefined1 *)string_list(lVar5);
        dispose_words(lVar5);
      }
      FUN_00459eac(__ptr_01);
      free(__ptr_01);
      if (iVar1 == iVar2) {
        rl_point = rl_end;
      }
      else if ((iVar2 < rl_end) &&
              (rl_point = iVar2, rl_line_buffer[iVar2] != ' ' && rl_line_buffer[iVar2] != '\t')) {
        rl_forward_word(1,0);
      }
      return 0;
    }
  }
  FUN_004591bc();
  return 1;
}

