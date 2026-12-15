// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: rl_username_completion_function
// address: 0x122170
// body: available
// range: 0x122170-0x122293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * rl_username_completion_function(byte *param_1,int param_2)

{
  passwd *ppVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte *pbVar5;
  
  if (param_2 == 0) {
    if (DAT_001533a0 != (char *)0x0) {
      free(DAT_001533a0);
    }
    DAT_001533a8 = (uint)*param_1;
    DAT_001533ac = (uint)(DAT_001533a8 == 0x7e);
    sVar3 = strlen((char *)(param_1 + (DAT_001533a8 == 0x7e)));
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    DAT_001533a0 = strcpy(pcVar4,(char *)(param_1 + (int)DAT_001533ac));
    sVar3 = strlen(DAT_001533a0);
    DAT_001533b0 = (int)sVar3;
    setpwent();
  }
  do {
    DAT_001533b8 = getpwent();
    if (DAT_001533b8 == (passwd *)0x0) {
      endpwent();
      return (byte *)0x0;
    }
    pcVar4 = DAT_001533b8->pw_name;
  } while ((DAT_001533b0 != 0) &&
          ((*DAT_001533a0 != *pcVar4 ||
           (iVar2 = strncmp(DAT_001533a0,pcVar4,(long)DAT_001533b0), iVar2 != 0))));
  sVar3 = strlen(pcVar4);
  pbVar5 = (byte *)xmalloc(sVar3 + 2);
  ppVar1 = DAT_001533b8;
  *pbVar5 = *param_1;
  strcpy((char *)(pbVar5 + (int)DAT_001533ac),ppVar1->pw_name);
  if (DAT_001533a8 == 0x7e) {
    rl_filename_completion_desired = 1;
  }
  return pbVar5;
}

