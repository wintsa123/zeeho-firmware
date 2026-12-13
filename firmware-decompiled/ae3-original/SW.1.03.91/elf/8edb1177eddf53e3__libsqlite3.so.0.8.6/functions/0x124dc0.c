// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00124dc0
// address: 0x124dc0
// body: available
// range: 0x124dc0-0x124f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00124dc0(long *param_1,int param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *local_8;
  
  lVar5 = *param_1;
  if (param_1[8] == 0) {
    iVar1 = (int)param_1[7];
    lVar4 = (long)iVar1;
    lVar6 = 0;
    if (lVar4 != 0) {
      lVar6 = lVar5 / lVar4;
    }
    lVar6 = lVar5 - lVar6 * lVar4;
    if (lVar6 == 0) {
      if (param_1[1] - lVar5 <= lVar4) {
        iVar1 = (int)param_1[1] - (int)lVar5;
      }
      iVar1 = FUN_00112b10(param_1[3],param_1[6],iVar1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = (int)param_1[7] - (int)lVar6;
    if (iVar1 < param_2) {
      if ((int)param_1[2] < param_2) {
        iVar2 = (int)param_1[2] * 2;
        if (iVar2 < 0x80) {
          iVar2 = 0x80;
        }
        for (; iVar2 < param_2; iVar2 = iVar2 << 1) {
        }
        lVar5 = FUN_00124c30(param_1[4],(long)iVar2);
        if (lVar5 == 0) {
          return 7;
        }
        *(int *)(param_1 + 2) = iVar2;
        param_1[4] = lVar5;
      }
      iVar2 = param_2 - iVar1;
      memcpy((void *)param_1[4],(void *)(param_1[6] + lVar6),(long)iVar1);
      *param_1 = *param_1 + (long)iVar1;
      while( true ) {
        iVar1 = (int)param_1[7];
        if (iVar2 < (int)param_1[7]) {
          iVar1 = iVar2;
        }
        iVar3 = FUN_00124dc0(param_1,iVar1,&local_8);
        if (iVar3 != 0) break;
        iVar3 = param_2 - iVar2;
        iVar2 = iVar2 - iVar1;
        memcpy((void *)(param_1[4] + (long)iVar3),local_8,(long)iVar1);
        if (iVar2 < 1) {
          *param_3 = param_1[4];
          return 0;
        }
      }
      return iVar3;
    }
    lVar5 = *param_1;
    *param_3 = param_1[6] + lVar6;
    *param_1 = lVar5 + param_2;
  }
  else {
    *param_3 = param_1[8] + lVar5;
    *param_1 = lVar5 + param_2;
  }
  return 0;
}

