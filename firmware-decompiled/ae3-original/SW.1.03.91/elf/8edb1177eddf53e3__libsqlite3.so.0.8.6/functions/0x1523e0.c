// 功能：功能未能确认；可见对 sqlite3_stricmp、sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_001523e0
// address: 0x1523e0
// body: available
// range: 0x1523e0-0x15254b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001523e0(long *param_1,int *param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  
  uVar5 = FUN_00130a64(param_1 + 2,*param_3,*(undefined4 *)(param_3 + 1));
  if ((int)param_1[2] == 0) {
    lVar8 = 0;
    lVar9 = *param_1;
    FUN_00118508();
    do {
      iVar2 = (int)lVar8;
      if (*(int *)(lVar9 + 0x18) <= iVar2) break;
      lVar1 = lVar8 * 8;
      lVar8 = lVar8 + 1;
      iVar4 = sqlite3_stricmp(*(undefined8 *)(*(long *)(lVar9 + 0x20) + lVar1),uVar5);
    } while (iVar4 != 0);
    if (*(int *)(lVar9 + 0x18) == iVar2) {
      piVar10 = (int *)0x0;
      FUN_00152348(param_1,"no such column: %s",uVar5);
    }
    else {
      if (param_2 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *param_2;
      }
      piVar10 = (int *)sqlite3_realloc(param_2,iVar4 * 4 + 8);
      if (piVar10 != (int *)0x0) {
        iVar11 = 0;
        piVar7 = piVar10 + 1;
LAB_001524ec:
        if (iVar11 < iVar4) {
          if (iVar2 == *piVar7) goto LAB_001524a0;
          if (*piVar7 <= iVar2) goto code_r0x0015251c;
          piVar3 = piVar10 + 1 + iVar4;
          iVar6 = iVar4;
          do {
            iVar6 = iVar6 + -1;
            *piVar3 = piVar3[-1];
            piVar3 = piVar3 + -1;
          } while (iVar11 < iVar6);
        }
        *piVar7 = iVar2;
        *piVar10 = iVar4 + 1;
        goto LAB_001524a0;
      }
      *(undefined4 *)(param_1 + 2) = 7;
    }
LAB_001524a0:
    sqlite3_free(uVar5);
    if (piVar10 != (int *)0x0) {
      return piVar10;
    }
  }
  sqlite3_free(param_2);
  return (int *)0x0;
code_r0x0015251c:
  iVar11 = iVar11 + 1;
  piVar7 = piVar7 + 1;
  goto LAB_001524ec;
}

