// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_00457590
// address: 0x457590
// body: available
// range: 0x457590-0x45772b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00457590(char *param_1,long param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  size_t sVar6;
  code *pcVar7;
  char *local_8;
  
  pcVar7 = rl_directory_rewrite_hook;
  if (dircomplete_expand == 0) {
    rl_directory_rewrite_hook = (code *)0x0;
  }
  else {
    pcVar7 = (code *)0x0;
  }
  sVar2 = strlen(param_1);
  if (param_2 == 0) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = (char *)FUN_004574c0(param_2,0);
  }
  sVar4 = strlen(pcVar3);
  pcVar5 = (char *)xmalloc(sVar4 + 1);
  local_8 = strcpy(pcVar5,pcVar3);
  if (((rl_directory_rewrite_hook == (code *)0x0) ||
      (iVar1 = (*rl_directory_rewrite_hook)(&local_8), iVar1 == 0)) &&
     ((rl_directory_completion_hook == (code *)0x0 ||
      (iVar1 = (*rl_directory_completion_hook)(&local_8), iVar1 == 0)))) {
    pcVar5 = pcVar3;
    if (rl_completion_found_quote != 0) {
      pcVar5 = (char *)FUN_004574c0(local_8,rl_completion_quote_character);
      free(pcVar3);
      free(local_8);
    }
  }
  else {
    free(pcVar3);
    pcVar5 = local_8;
  }
  sVar4 = strlen(pcVar5);
  pcVar3 = (char *)bash_tilde_expand(param_2,0);
  sVar6 = strlen(pcVar3);
  free(pcVar3);
  pcVar3 = (char *)xmalloc((long)(((int)sVar2 - (int)sVar6) + (int)sVar4 + 3));
  strcpy(pcVar3,pcVar5);
  strcpy(pcVar3 + (int)sVar4,param_1 + (int)sVar6);
  free(pcVar5);
  if (pcVar7 != (code *)0x0) {
    if (dircomplete_expand == 0) {
      rl_directory_rewrite_hook = pcVar7;
    }
    else {
      rl_directory_completion_hook = pcVar7;
    }
  }
  return pcVar3;
}

