// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00155104
// address: 0x155104
// body: available
// range: 0x155104-0x155393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00155104(undefined8 param_1,undefined8 param_2,int *param_3)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  long lVar9;
  char *pcVar10;
  
  iVar6 = *param_3;
  if (iVar6 == 9 || iVar6 == 4) {
    puVar7 = *(undefined4 **)(param_3 + 8);
    lVar2 = FUN_00155038(0,&DAT_001b2eb5,param_2);
    if (lVar2 != 0) {
      piVar8 = *(int **)(puVar7 + 2);
      if (piVar8 != (int *)0x0) {
        if (*piVar8 == 1) {
          lVar2 = FUN_00155038(lVar2,"-col %d ",piVar8[1]);
        }
        else {
          lVar9 = 1;
          uVar3 = FUN_00155038(lVar2,"-col {%d",piVar8[1]);
          while (iVar6 = (int)lVar9, lVar9 = lVar9 + 1, iVar6 < **(int **)(puVar7 + 2)) {
            uVar3 = FUN_00155038(uVar3," %d",piVar8[lVar9]);
          }
          lVar2 = FUN_00155038(uVar3,"} ");
        }
        if (lVar2 == 0) {
          return 0;
        }
      }
      if ((((int)puVar7[4] < 2) || (lVar2 = FUN_00155038(lVar2,"-near %d ",*puVar7), lVar2 != 0)) &&
         (lVar2 = FUN_00155038(lVar2,&DAT_001b2ed5), lVar2 != 0)) {
        lVar9 = 0;
        do {
          if ((int)puVar7[4] <= (int)lVar9) {
            return lVar2;
          }
          pcVar10 = *(char **)(puVar7 + lVar9 * 2 + 6);
          lVar2 = FUN_00155038(lVar2,&DAT_001b2ed8);
          iVar6 = 0;
          pcVar5 = pcVar10;
          while( true ) {
            if (lVar2 == 0) {
              return 0;
            }
            if (*(int *)(pcVar10 + 0x18) <= iVar6) break;
            pcVar1 = " ";
            if (iVar6 == 0) {
              pcVar1 = "";
            }
            lVar2 = FUN_00155038(lVar2,"%s%s",pcVar1,*(undefined8 *)(pcVar5 + 0x28));
            if (pcVar5[0x20] != '\0') {
              lVar2 = FUN_00155038(lVar2,&DAT_001b1638);
            }
            iVar6 = iVar6 + 1;
            pcVar5 = pcVar5 + 0x20;
          }
          lVar9 = lVar9 + 1;
          lVar2 = FUN_00155038(lVar2,"}");
        } while (lVar2 != 0);
      }
    }
  }
  else {
    if (iVar6 == 2) {
      pcVar5 = "AND";
    }
    else {
      pcVar5 = "NOT";
      if (iVar6 != 3) {
        pcVar5 = "OR";
      }
    }
    lVar9 = sqlite3_mprintf("%s",pcVar5);
    lVar2 = 0;
    while (lVar9 != 0) {
      if (param_3[10] <= (int)lVar2) {
        return lVar9;
      }
      lVar4 = FUN_00155104(param_1,param_2,*(undefined8 *)(param_3 + lVar2 * 2 + 0xc));
      if (lVar4 == 0) {
        sqlite3_free(lVar9);
        lVar9 = 0;
      }
      else {
        lVar9 = FUN_00155038(lVar9," [%z]",lVar4);
      }
      lVar2 = lVar2 + 1;
    }
  }
  return 0;
}

