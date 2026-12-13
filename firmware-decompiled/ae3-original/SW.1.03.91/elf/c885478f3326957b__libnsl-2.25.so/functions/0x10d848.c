// 功能：功能未能确认；可见对 strlen、strstr 的调用。
// rea decompile_all
// name: FUN_0010d848
// address: 0x10d848
// body: available
// range: 0x10d848-0x10d9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010d848(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char acStack_b0 [128];
  
  sVar1 = strlen(param_1);
  lVar3 = -(sVar1 + 0x10 & 0xfffffffffffffff0);
  pcVar6 = acStack_b0 + lVar3 + 0x80;
  pcVar2 = strstr(param_1,"ttl=");
  if ((pcVar2 == (char *)0x0) || (pcVar2[4] == ':' || pcVar2[4] == '\0')) {
    return 0xa8c0;
  }
  sVar1 = 1;
  while( true ) {
    if (pcVar2[sVar1 + 4] == ':' || pcVar2[sVar1 + 4] == '\0') break;
    sVar1 = sVar1 + 1;
  }
  strncpy(acStack_b0 + lVar3 + 0x80,pcVar2 + 4,sVar1);
  acStack_b0[(int)sVar1 + lVar3 + 0x80] = '\0';
  iVar5 = 0;
  pcVar2 = strchr(acStack_b0 + lVar3 + 0x80,100);
  if (pcVar2 != (char *)0x0) {
    pcVar6 = pcVar2 + 1;
    *pcVar2 = '\0';
    lVar3 = strtol(acStack_b0 + lVar3 + 0x80,(char **)0x0,10);
    iVar5 = (int)lVar3 * 0x15180;
  }
  pcVar4 = strchr(pcVar6,0x68);
  pcVar2 = pcVar6;
  if (pcVar4 != (char *)0x0) {
    pcVar2 = pcVar4 + 1;
    *pcVar4 = '\0';
    lVar3 = strtol(pcVar6,(char **)0x0,10);
    iVar5 = iVar5 + (int)lVar3 * 0xe10;
  }
  pcVar4 = strchr(pcVar2,0x6d);
  pcVar6 = pcVar2;
  if (pcVar4 != (char *)0x0) {
    pcVar6 = pcVar4 + 1;
    *pcVar4 = '\0';
    lVar3 = strtol(pcVar2,(char **)0x0,10);
    iVar5 = iVar5 + (int)lVar3 * 0x3c;
  }
  pcVar2 = strchr(pcVar6,0x73);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  lVar3 = strtol(pcVar6,(char **)0x0,10);
  return iVar5 + (int)lVar3;
}

