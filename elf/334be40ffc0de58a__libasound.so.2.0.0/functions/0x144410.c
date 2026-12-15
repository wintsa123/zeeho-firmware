// 功能：功能未能确认；可见调用方 snd_hctl_load。
// rea decompile_all
// name: FUN_00144410
// address: 0x144410
// body: available
// range: 0x144410-0x14452f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00144410(long param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *local_8;
  
  local_8 = (char *)(param_1 + 0x10);
  iVar1 = FUN_0014436c(&local_8,&PTR_s_Master_001b25e7_9_001d4e90,1000000);
  if (iVar1 == 1000000000) {
    return 1000000000;
  }
  if (*local_8 == '\0') {
    return iVar1;
  }
  for (pcVar3 = local_8; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
  }
  do {
    pcVar3 = pcVar3 + -1;
    if (local_8 == pcVar3) goto LAB_00144528;
  } while (*pcVar3 != ' ');
  do {
    if (*pcVar3 != ' ') goto LAB_00144494;
    pcVar3 = pcVar3 + -1;
  } while (local_8 != pcVar3);
LAB_00144528:
  local_8 = pcVar3;
  goto LAB_001444d8;
  while (pcVar3 = pcVar3 + -1, local_8 != pcVar3) {
LAB_00144494:
    if (*pcVar3 == ' ') break;
  }
  local_8 = pcVar3;
  iVar2 = FUN_0014436c(&local_8,&PTR_s_Switch_001b5176_0x15_001d4fa0,1000);
  if (iVar2 == 1000000000) {
    return iVar1;
  }
  iVar1 = iVar1 + iVar2;
LAB_001444d8:
  iVar2 = FUN_0014436c(&local_8,&PTR_s_Switch_001b5176_0x15_001d5000,1);
  if (iVar2 != 1000000000) {
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}

