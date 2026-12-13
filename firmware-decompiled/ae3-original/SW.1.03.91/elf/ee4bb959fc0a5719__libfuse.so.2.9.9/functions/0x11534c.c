// 功能：功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0011534c
// address: 0x11534c
// body: available
// range: 0x11534c-0x115427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1153b4 to 0x115320 FUN_00115320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011534c(undefined8 *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  size_t sVar3;
  undefined8 uVar4;
  uint uVar5;
  char *pcVar6;
  
  pcVar6 = (char *)*param_1;
  if (pcVar6 == (char *)0x0) {
    uVar5 = 0;
  }
  else {
    sVar3 = strlen(pcVar6);
    uVar5 = (uint)sVar3;
  }
  sVar3 = strlen(param_2);
  pcVar6 = realloc(pcVar6,sVar3 * 2 + 1 + (ulong)(uVar5 + 1));
  if (pcVar6 == (char *)0x0) {
    uVar4 = FUN_00115320();
    return uVar4;
  }
  *param_1 = pcVar6;
  if (uVar5 != 0) {
    pcVar1 = pcVar6 + uVar5;
    pcVar6 = pcVar1 + 1;
    *pcVar1 = ',';
  }
  for (; cVar2 = *param_2, cVar2 != '\0'; param_2 = param_2 + 1) {
    if ((param_3 != 0) && (cVar2 == ',' || cVar2 == '\\')) {
      *pcVar6 = '\\';
      pcVar6 = pcVar6 + 1;
    }
    *pcVar6 = *param_2;
    pcVar6 = pcVar6 + 1;
  }
  *pcVar6 = '\0';
  return 0;
}

