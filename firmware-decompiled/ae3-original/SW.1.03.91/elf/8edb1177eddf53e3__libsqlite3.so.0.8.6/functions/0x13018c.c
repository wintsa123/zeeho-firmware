// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0013018c
// address: 0x13018c
// body: available
// range: 0x13018c-0x1302f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013018c(long param_1,int *param_2,int *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  int *piVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return;
  }
  if (*param_2 == 9 || *param_2 == 4) {
    lVar7 = *(long *)(param_2 + 8);
    piVar4 = *(int **)(lVar7 + 8);
    if (piVar4 == (int *)0x0) {
      if (*param_4 == 0) {
        if (param_3 == (int *)0x0) {
          __dest = (void *)0x0;
        }
        else {
          iVar6 = *param_3 * 4 + 4;
          __dest = (void *)FUN_0012fe84(param_1 + 0x10,iVar6);
          if (__dest != (void *)0x0) {
            memcpy(__dest,param_3,(long)iVar6);
          }
        }
        *(void **)(lVar7 + 8) = __dest;
      }
      else {
        *(int **)(lVar7 + 8) = param_3;
        *param_4 = 0;
      }
    }
    else {
      iVar1 = *piVar4;
      iVar5 = 0;
      iVar3 = 0;
      iVar6 = 0;
      while ((iVar3 < iVar1 && (iVar6 < *param_3))) {
        iVar2 = param_3[(long)iVar6 + 1];
        if (piVar4[(long)iVar3 + 1] == iVar2) {
          lVar7 = (long)iVar5;
          iVar6 = iVar6 + 1;
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 1;
          piVar4[lVar7 + 1] = iVar2;
        }
        else if (piVar4[(long)iVar3 + 1] - iVar2 < 1) {
          iVar3 = iVar3 + 1;
        }
        else {
          iVar6 = iVar6 + 1;
        }
      }
      *piVar4 = iVar5;
      if (iVar5 == 0) {
        *param_2 = 0;
        param_2[4] = 0;
        param_2[5] = 0;
      }
    }
  }
  else {
    lVar7 = 0;
    while (iVar6 = (int)lVar7, lVar7 = lVar7 + 1, iVar6 < param_2[10]) {
      FUN_0013018c(param_1,*(undefined8 *)(param_2 + lVar7 * 2 + 10),param_3,param_4);
    }
  }
  return;
}

