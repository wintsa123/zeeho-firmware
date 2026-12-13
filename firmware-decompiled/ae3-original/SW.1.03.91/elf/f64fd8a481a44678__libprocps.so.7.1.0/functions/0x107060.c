// 功能：功能未能确认；可见对 snprintf、open64 的调用。
// rea decompile_all
// name: FUN_00107060
// address: 0x107060
// body: available
// range: 0x107060-0x10717f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107060(char *param_1,char *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  long lVar4;
  int iVar5;
  char acStack_40 [64];
  
  if ((undefined1 *)*param_3 == (undefined1 *)0x0) {
    *(undefined4 *)(param_3 + 1) = 0x400;
    lVar4 = FUN_00104e84(0x400);
    *param_3 = lVar4;
  }
  else {
    *(undefined1 *)*param_3 = 0;
  }
  iVar2 = snprintf(acStack_40,0x40,"%s/%s",param_1,param_2);
  if ((iVar2 - 1U < 0x3f) && (iVar2 = open64(acStack_40,0,0), iVar2 != -1)) {
    iVar5 = 0;
    while( true ) {
      sVar3 = read(iVar2,(void *)(*param_3 + (long)iVar5),(long)((int)param_3[1] - iVar5));
      if ((int)sVar3 < 1) break;
      iVar5 = iVar5 + (int)sVar3;
      iVar1 = (int)param_3[1];
      if (iVar5 < iVar1) break;
      if (0x7ffffbfe < iVar1) {
        iVar5 = iVar5 + -1;
        break;
      }
      *(int *)(param_3 + 1) = iVar1 + 0x400;
      lVar4 = FUN_00104f44(*param_3,(long)(iVar1 + 0x400));
      *param_3 = lVar4;
    }
    *(undefined1 *)(*param_3 + (long)iVar5) = 0;
    close(iVar2);
    if (0 < iVar5) {
      return iVar5;
    }
  }
  return -1;
}

