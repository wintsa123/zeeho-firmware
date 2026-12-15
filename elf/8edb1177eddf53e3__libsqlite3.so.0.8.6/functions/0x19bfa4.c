// 功能：功能未能确认；检查条件 *param_6 != 0。
// rea decompile_all
// name: FUN_0019bfa4
// address: 0x19bfa4
// body: available
// range: 0x19bfa4-0x19c16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019bfa4(long *param_1,long param_2,int *param_3,long *param_4,long *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int local_4;
  
  while( true ) {
    if (*param_6 != 0) {
      return;
    }
    iVar8 = *param_3;
    if (iVar8 == 5) break;
    if (iVar8 == 2) {
      return;
    }
    if (iVar8 == 4) {
      plVar4 = (long *)*param_5;
      param_2 = *(long *)(param_3 + 4);
      *plVar4 = param_2;
      *param_5 = (long)(plVar4 + 1);
    }
    FUN_0019bfa4(param_1,param_2,*(undefined8 *)(param_3 + 4),param_4,param_5,param_6);
    if (*param_3 == 4) {
      plVar4 = (long *)*param_5;
      param_2 = *(long *)(param_3 + 6);
      *plVar4 = param_2;
      *param_5 = (long)(plVar4 + 1);
    }
    param_3 = *(int **)(param_3 + 6);
  }
  lVar7 = *(long *)(param_3 + 8);
  lVar9 = lVar7 + 0x58;
  iVar8 = 0;
  do {
    if ((*param_6 != 0) || (*(int *)(lVar7 + 0x50) <= iVar8)) {
      return;
    }
    plVar6 = (long *)*param_4;
    iVar3 = 0;
    plVar4 = *(long **)(lVar9 + 0x20);
    lVar10 = 0;
    *param_4 = (long)(plVar6 + 5);
    *(undefined4 *)((long)plVar6 + 0x24) = *(undefined4 *)(lVar7 + 0x54);
    *plVar6 = lVar7;
    *(int *)(plVar6 + 1) = iVar8;
    lVar5 = *param_1;
    plVar6[2] = lVar9;
    plVar6[3] = param_2;
    iVar1 = *(int *)(lVar5 + 0x1cc);
    do {
      if ((int)plVar4[1] <= (int)lVar10) {
        iVar2 = 0;
        break;
      }
      lVar12 = *(long *)(*plVar4 + lVar10 * 8);
      if ((*(long *)(lVar12 + 0x40) == 0) && (*(char *)(lVar12 + 5) == '\0')) {
        for (lVar11 = *(long *)(lVar12 + 8); lVar11 <= *(long *)(lVar12 + 0x10); lVar11 = lVar11 + 1
            ) {
          iVar2 = FUN_0019b500(lVar5,lVar11,0,&local_4,0);
          if (iVar2 != 0) goto LAB_0019c0a0;
          if (iVar1 <= local_4 + 0x22) {
            iVar2 = 0;
            if (iVar1 != 0) {
              iVar2 = (local_4 + 0x22) / iVar1;
            }
            iVar3 = iVar3 + iVar2;
          }
        }
      }
      iVar2 = 0;
LAB_0019c0a0:
      lVar10 = lVar10 + 1;
    } while (iVar2 == 0);
    *(int *)(plVar6 + 4) = iVar3;
    iVar8 = iVar8 + 1;
    lVar9 = lVar9 + 0x28;
    *param_6 = iVar2;
  } while( true );
}

