// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_00100d4c
// address: 0x100d4c
// body: available
// range: 0x100d4c-0x100f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5c78c0e9846cb69d724051dcf1f49129c301671aa6599caf681d10045af3fb72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100d4c(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_100 [16];
  uint local_f0;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if ((param_3 & 1) == 0) {
    iVar1 = FUN_001010d0(param_1,auStack_100);
    if (iVar1 == 0) {
      if ((local_f0 & 0xf000) != 0x4000) goto LAB_00100de4;
      piVar2 = __errno_location();
      *piVar2 = 0x15;
      iVar1 = 0x15;
    }
    else {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
    }
    pcVar3 = strerror(iVar1);
    builtin_error("%s: %s",param_1,pcVar3);
  }
  else {
LAB_00100de4:
    if ((param_3 >> 2 & 1) == 0) {
      iVar1 = FUN_001010d0(param_2,auStack_80);
    }
    else {
      iVar1 = FUN_001010e0();
    }
    if ((iVar1 == 0) && ((local_70 & 0xf000) == 0x4000)) {
      pcVar3 = strrchr(param_1,0x2f);
      pcVar5 = param_1;
      if (pcVar3 != (char *)0x0) {
        pcVar5 = pcVar3 + 1;
      }
      sVar4 = strlen(param_2);
      iVar6 = (int)sVar4;
      sVar4 = strlen(pcVar5);
      pcVar3 = (char *)xmalloc((long)(iVar6 + 2 + (int)sVar4));
      strcpy(pcVar3,param_2);
      iVar1 = iVar6;
      if (pcVar3[(long)iVar6 + -1] != '/') {
        iVar1 = iVar6 + 1;
        pcVar3[iVar6] = '/';
      }
      strcpy(pcVar3 + iVar1,pcVar5);
      param_2 = pcVar3;
    }
    else {
      pcVar3 = (char *)0x0;
    }
    iVar1 = FUN_001010e0(param_2,auStack_80);
    if ((((param_3 >> 1 & 1) == 0) || (iVar1 != 0)) || (iVar1 = unlink(param_2), iVar1 == 0)) {
      iVar1 = (*DAT_00112100)(param_1,param_2);
      if (iVar1 == 0) {
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
        free(pcVar3);
        return 0;
      }
      piVar2 = __errno_location();
      pcVar5 = strerror(*piVar2);
      builtin_error("cannot link %s to %s: %s",param_2,param_1,pcVar5);
    }
    else {
      piVar2 = __errno_location();
      pcVar5 = strerror(*piVar2);
      builtin_error("%s: cannot unlink: %s",param_2,pcVar5);
    }
    if (pcVar3 != (char *)0x0) {
      free(pcVar3);
    }
  }
  return 1;
}

