// 功能：功能未能确认；可见对 __errno_location、write 的调用。
// rea decompile_all
// name: FUN_00408640
// address: 0x408640
// body: available
// range: 0x408640-0x408783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408640(int *param_1,void *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  char *pcVar4;
  int iVar5;
  char acStack_800 [2048];
  
  if (param_1 == (int *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = *param_1;
  }
  do {
    while( true ) {
      if (param_3 == 0) {
        return 0;
      }
      piVar2 = __errno_location();
      *piVar2 = 0;
      sVar3 = write(iVar5,param_2,(ulong)param_3);
      iVar1 = (int)sVar3;
      if (iVar1 < 0) break;
      if (iVar1 == 0) {
        if (DAT_004374f8 < 1) {
          return 0xffffffff;
        }
        iVar1 = *piVar2;
        if (DAT_004374f8 < 4) goto LAB_00408754;
        pcVar4 = strerror(iVar1);
        iVar5 = 0x66;
        goto LAB_004086e0;
      }
      param_3 = param_3 - iVar1;
      param_2 = (void *)((long)param_2 + (long)iVar1);
    }
    iVar1 = *piVar2;
  } while (iVar1 == 4);
  if (0 < DAT_004374f8) {
    if (DAT_004374f8 < 4) {
LAB_00408754:
      pcVar4 = strerror(iVar1);
      snprintf(acStack_800,0x800,"ERROR : cannot write %d bytes: %s",param_3,pcVar4);
    }
    else {
      pcVar4 = strerror(iVar1);
      iVar5 = 0x61;
LAB_004086e0:
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : cannot write %d bytes: %s",
               "core/cpio_utils.c","copy_write",iVar5,param_3,pcVar4);
    }
    FUN_0040a164(4,0,1,acStack_800);
  }
  return 0xffffffff;
}

