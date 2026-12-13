// 功能：功能未能确认；可见对 readlink、strlen 的调用。
// rea decompile_all
// name: FUN_001374e8
// address: 0x1374e8
// body: available
// range: 0x1374e8-0x1375ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001374e8(char *param_1)

{
  char cVar1;
  __pid_t _Var2;
  ssize_t sVar3;
  size_t sVar4;
  char *__dest;
  char acStack_1008 [4104];
  
  sVar3 = readlink(param_1,acStack_1008,0x1000);
  if (0 < sVar3) {
    acStack_1008[sVar3] = '\0';
    param_1 = acStack_1008;
  }
  sVar4 = strlen(param_1);
  __dest = (char *)xmalloc(sVar4 + 0xb);
  strcpy(__dest,param_1);
  _Var2 = getpid();
  __dest[sVar4] = '-';
  __dest[sVar4 + 1] = (char)(_Var2 / 10000) + (char)((_Var2 / 10000) / 10) * -10 + '0';
  __dest[sVar4 + 2] = (char)(_Var2 / 1000) + (char)((_Var2 / 1000) / 10) * -10 + '0';
  __dest[sVar4 + 3] = (char)(_Var2 / 100) + (char)((_Var2 / 100) / 10) * -10 + '0';
  cVar1 = (char)(_Var2 / 10);
  __dest[sVar4 + 4] = cVar1 + (char)((_Var2 / 10) / 10) * -10 + '0';
  __dest[sVar4 + 5] = (char)_Var2 + cVar1 * -10 + '0';
  strcpy(__dest + sVar4 + 6,".tmp");
  return __dest;
}

