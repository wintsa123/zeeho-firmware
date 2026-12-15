// 功能：功能未能确认；可见对 rl_save_prompt、strrchr 的调用。
// rea decompile_all
// name: _rl_make_prompt_for_search
// address: 0x128a34
// body: available
// range: 0x128a34-0x128b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * _rl_make_prompt_for_search(char param_1)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  
  rl_save_prompt();
  pcVar4 = rl_prompt;
  if (rl_prompt == (char *)0x0) {
LAB_00128ad8:
    lVar5 = 0;
  }
  else {
    pcVar2 = strrchr(rl_prompt,10);
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2 + 1);
      iVar1 = (int)sVar3;
      pcVar4 = (char *)xmalloc((long)(iVar1 + 2));
      if (iVar1 != 0) {
        strcpy(pcVar4,pcVar2 + 1);
      }
      lVar5 = (long)iVar1;
      goto LAB_00128aa4;
    }
    if (*pcVar4 == '\0') goto LAB_00128ad8;
    sVar3 = strlen(pcVar4);
    lVar5 = (long)(int)sVar3;
  }
  pcVar4 = (char *)xmalloc((long)((int)lVar5 + 2));
  if ((int)lVar5 != 0) {
    strcpy(pcVar4,rl_prompt);
  }
LAB_00128aa4:
  pcVar4[lVar5] = param_1;
  pcVar4[lVar5 + 1] = '\0';
  DAT_00153528 = DAT_00153594 + 1;
  return pcVar4;
}

