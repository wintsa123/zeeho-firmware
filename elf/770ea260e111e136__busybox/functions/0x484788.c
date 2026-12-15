// 功能：功能未能确认；可见计算字符串长度、查找子串的操作。
// rea decompile_all
// name: FUN_00484788
// address: 0x484788
// body: available
// range: 0x484788-0x484857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00484788(char *param_1,int param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  size_t __n;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  void *pvVar5;
  char *__dest;
  
  sVar1 = strlen(param_3);
  __n = strlen(param_4);
  sVar2 = strlen(param_1);
  pcVar3 = (char *)FUN_00408b4c(sVar2 + 1 + (long)(((int)__n - (int)sVar1) * param_2));
  __dest = pcVar3;
  while (pcVar4 = strstr(param_1,param_3), pcVar4 != (char *)0x0) {
    pvVar5 = memcpy(__dest,param_1,(long)pcVar4 - (long)param_1);
    pvVar5 = (void *)((long)pvVar5 + ((long)pcVar4 - (long)param_1));
    param_1 = pcVar4 + sVar1;
    memcpy(pvVar5,param_4,__n);
    __dest = (char *)((long)pvVar5 + __n);
  }
  strcpy(__dest,param_1);
  return pcVar3;
}

