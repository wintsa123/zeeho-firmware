// 功能：功能未能确认；可见对 klog_getMaxLine、dbgprintf 的调用。
// rea decompile_all
// name: FUN_001027c4
// address: 0x1027c4
// body: available
// range: 0x1027c4-0x102967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 953f0f19321c953773483d81f8db5043aff7343cadf9b0443c298d406a57962d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001027c4(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__ptr;
  ssize_t sVar4;
  char *pcVar5;
  size_t sVar6;
  int *piVar7;
  undefined8 uVar8;
  char *__s;
  undefined1 auStack_20808 [2048];
  char acStack_20008 [131080];
  
  uVar1 = klog_getMaxLine();
  if (uVar1 < 0x20000) {
    __ptr = acStack_20008;
  }
  else {
    __ptr = malloc((long)(int)(uVar1 + 1));
    if (__ptr == (char *)0x0) {
      __ptr = acStack_20008;
      uVar1 = 0x20000;
    }
  }
  iVar3 = 0;
  while( true ) {
    dbgprintf("imklog(BSD/Linux) waiting for kernel log line\n");
    sVar4 = read(DAT_001145c0,__ptr + iVar3,(long)(int)(uVar1 - iVar3));
    iVar2 = (int)sVar4;
    if (iVar2 < 1) break;
    __ptr[iVar3 + iVar2] = '\0';
    __s = __ptr;
    while (pcVar5 = strchr(__s,10), pcVar5 != (char *)0x0) {
      *pcVar5 = '\0';
      FUN_001025cc(param_1,__s);
      __s = pcVar5 + 1;
    }
    sVar6 = strlen(__s);
    iVar3 = (int)sVar6;
    if (iVar3 < (int)(uVar1 - 1)) {
      if (0 < iVar3) {
        memmove(__ptr,__s,(long)(iVar3 + 1));
      }
    }
    else {
      iVar3 = 0;
      FUN_001025cc(param_1,__s);
    }
  }
  if (iVar2 != 0) {
    piVar7 = __errno_location();
    iVar2 = *piVar7;
    if ((iVar2 != 4) && (iVar2 != 0xb)) {
      uVar8 = rs_strerror_r(iVar2,auStack_20808,0x800);
      imklogLogIntMsg(3,"imklog: error reading kernel log - shutting down: %s",uVar8);
      DAT_001145c0 = -1;
    }
  }
  if (0 < iVar3) {
    FUN_001025cc(param_1,__ptr);
  }
  if (__ptr != acStack_20008) {
    free(__ptr);
  }
  return;
}

