// 功能：功能未能确认；可见对 _mcount、strstr 的调用。
// rea decompile_all
// name: atbm_CmdLine_strtok_V2
// address: 0x1638a0
// body: available
// range: 0x1638a0-0x163903 inclusive
// range: 0x163908-0x16393b inclusive
// range: 0x163940-0x163993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * atbm_CmdLine_strtok_V2(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  
  _mcount();
  pcVar1 = DAT_002d10b0;
  if (param_2 == (char *)0x0) {
    return param_1;
  }
  if (param_1 == (char *)0x0) {
    if (DAT_002d10b0 == (char *)0x0) {
      return (char *)0x0;
    }
    pcVar2 = strstr(DAT_002d10b0,param_2);
    param_1 = pcVar1;
  }
  else {
    DAT_002d10b0 = param_1;
    pcVar2 = strstr(param_1,param_2);
  }
  if (pcVar2 == (char *)0x0) {
    DAT_002d10b0 = (char *)0x0;
    return param_1;
  }
  sVar3 = strlen(param_2);
  DAT_002d10b0 = pcVar2 + sVar3;
  for (iVar4 = 0; sVar3 = strlen(param_2), (ulong)(long)iVar4 < sVar3; iVar4 = iVar4 + 1) {
    pcVar2[iVar4] = '\0';
  }
  return param_1;
}

