// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_001260a4
// address: 0x1260a4
// body: available
// range: 0x1260a4-0x12619b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001260a4(char *param_1,uint param_2)

{
  long lVar1;
  size_t sVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar5 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    iVar5 = (int)sVar2;
  }
  puVar3 = (undefined1 *)xmalloc((long)(iVar5 + 0x40));
  *puVar3 = 0x28;
  if ((param_2 >> 2 & 1) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 8;
    strcpy(puVar3 + 1,"failed ");
  }
  if ((param_2 & 1) != 0) {
    lVar1 = (long)iVar4;
    iVar4 = iVar4 + 8;
    strcpy(puVar3 + lVar1,"reverse-");
  }
  strcpy(puVar3 + iVar4,"i-search)`");
  iVar4 = iVar4 + 10;
  if (param_1 != (char *)0x0) {
    lVar1 = (long)iVar4;
    iVar4 = iVar4 + iVar5;
    strcpy(puVar3 + lVar1,param_1);
  }
  strcpy(puVar3 + iVar4,"\': ");
  rl_message("%s",puVar3);
  xfree(puVar3);
                    /* WARNING: Could not recover jumptable at 0x00126188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)rl_redisplay_function)();
  return;
}

