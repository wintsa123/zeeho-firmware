// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_001766a8
// address: 0x1766a8
// body: available
// range: 0x1766a8-0x176817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001766a8(void *param_1,long *param_2)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  size_t __n;
  void *pvVar4;
  char *param3;
  char *param4;
  long lVar5;
  char *pcVar6;
  char acStack_c0 [128];
  
  if (param_1 == (void *)0x0) {
    return 0;
  }
  if (param_2 == (long *)0x0) {
    iVar3 = fprintf(DAT_002495b0,"@ [%p] ",param_1);
    return iVar3;
  }
  pcVar6 = (char *)param_2[2];
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)*param_2;
    param4 = "";
    pcVar2 = param4;
  }
  else {
    __n = strlen(pcVar6);
    lVar1 = -(__n + 0x34 & 0xfffffffffffffff0);
    param4 = acStack_c0 + lVar1 + 0x80;
    pcVar2 = acStack_c0 + lVar1 + 0x80;
    pvVar4 = (void *)param_2[3];
    acStack_c0[lVar1 + 0x80] = 0x28;
    if (param_1 < pvVar4) {
      lVar5 = (long)pvVar4 - (long)param_1;
      pvVar4 = memcpy(acStack_c0 + lVar1 + 0x81,pcVar6,__n);
      pcVar6 = "-0x";
    }
    else {
      lVar5 = (long)param_1 - (long)pvVar4;
      pvVar4 = memcpy(acStack_c0 + lVar1 + 0x81,pcVar6,__n);
      pcVar6 = "+0x";
    }
    pcVar6 = stpcpy((char *)((long)pvVar4 + __n),pcVar6);
    pcVar6 = (char *)FUN_001425e0(lVar5,pcVar6,0x10,0);
    pcVar6[0] = ')';
    pcVar6[1] = '\0';
    pcVar6 = (char *)*param_2;
  }
  param3 = ":";
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
    param3 = "";
    param4 = pcVar2;
  }
  iVar3 = fprintf(DAT_002495b0,"@ %s%s%s[%p] ",pcVar6,param3,param4,param_1);
  return iVar3;
}

