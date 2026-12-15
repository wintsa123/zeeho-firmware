// 功能：功能未能确认；可见对 strncpy、putchar 的调用。
// rea decompile_all
// name: FUN_004690d8
// address: 0x4690d8
// body: available
// range: 0x4690d8-0x469237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4691a4 to 0x418600 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469220 to 0x417f20 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004690d8(int param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = (long)param_3;
  pcVar3 = *(char **)(shell_builtins + (long)param_1 * 0x30 + 0x20);
  cVar4 = ' ';
  if ((*(uint *)(shell_builtins + (long)param_1 * 0x30 + 0x10) & 1) == 0) {
    cVar4 = '*';
  }
  *param_2 = cVar4;
  strncpy(param_2 + 1,pcVar3,(long)(param_3 + -2));
  param_2[lVar5 + -2] = '>';
  param_2[lVar5 + -1] = '\0';
  printf("%s",param_2);
  if ((num_shell_builtins <= param_1 * 2) ||
     (param_1 = param_1 + param_4, num_shell_builtins <= param_1)) {
    iVar1 = putchar(10);
    return iVar1;
  }
  sVar2 = strlen(param_2);
  for (uVar6 = sVar2 & 0xffffffff; (int)uVar6 < param_3; uVar6 = (ulong)((int)uVar6 + 1)) {
    _IO_putc(0x20,stdout);
  }
  pcVar3 = *(char **)(shell_builtins + (long)param_1 * 0x30 + 0x20);
  cVar4 = ' ';
  if ((*(uint *)(shell_builtins + (long)param_1 * 0x30 + 0x10) & 1) == 0) {
    cVar4 = '*';
  }
  *param_2 = cVar4;
  strncpy(param_2 + 1,pcVar3,(long)(param_3 + -3));
  param_2[lVar5 + -3] = '>';
  param_2[lVar5 + -2] = '\0';
  iVar1 = puts(param_2);
  return iVar1;
}

