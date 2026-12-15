// 功能：功能未能确认；可见对 sqlite3_mprintf、strlen 的调用。
// rea decompile_all
// name: FUN_00155394
// address: 0x155394
// body: available
// range: 0x155394-0x1556d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1553a4 to 0x10ea30 sqlite3_mprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1555f4 to 0x155038 FUN_00155038 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00155394(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  long lVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  
  iVar11 = *param_2;
  if (iVar11 == 0) {
    lVar2 = sqlite3_mprintf(&DAT_001b2ef0);
    return lVar2;
  }
  if (iVar11 == 9 || iVar11 == 4) {
    puVar9 = *(undefined4 **)(param_2 + 8);
    if (*(long *)(puVar9 + 2) == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = FUN_00155038(0,"%s : ",
                           *(undefined8 *)
                            (*(long *)(param_1 + 0x20) +
                            (long)*(int *)(*(long *)(puVar9 + 2) + 4) * 8));
      if (lVar2 == 0) {
        return 0;
      }
    }
    if (((int)puVar9[4] < 2) || (lVar2 = FUN_00155038(lVar2,"NEAR("), lVar2 != 0)) {
      lVar10 = 0;
      while( true ) {
        if ((int)puVar9[4] <= (int)lVar10) {
          if ((int)puVar9[4] < 2) {
            return lVar2;
          }
          lVar2 = FUN_00155038(lVar2,", %d)",*puVar9);
          return lVar2;
        }
        pcVar13 = *(char **)(puVar9 + lVar10 * 2 + 6);
        if (((int)lVar10 != 0) && (lVar2 = FUN_00155038(lVar2,&DAT_001b526b), lVar2 == 0)) break;
        pcVar7 = pcVar13;
        for (iVar11 = 0; pcVar14 = pcVar7 + 0x20, iVar11 < *(int *)(pcVar13 + 0x18);
            iVar11 = iVar11 + 1) {
          sVar3 = strlen(*(char **)(pcVar7 + 0x28));
          iVar1 = 0;
          pcVar7 = pcVar14;
          do {
            pcVar7 = *(char **)(pcVar7 + 0x18);
            iVar1 = iVar1 + (int)sVar3 * 2 + 5;
          } while (pcVar7 != (char *)0x0);
          lVar4 = sqlite3_malloc(iVar1);
          if (lVar4 != 0) {
            iVar1 = 0;
            pcVar7 = pcVar14;
            do {
              pcVar8 = *(char **)(pcVar7 + 8);
              *(undefined1 *)(lVar4 + iVar1) = 0x22;
              iVar6 = iVar1;
              while( true ) {
                iVar5 = iVar6 + 1;
                iVar1 = iVar6 + 2;
                if (*pcVar8 == '\0') break;
                iVar6 = iVar5;
                if (*pcVar8 == '\"') {
                  *(undefined1 *)(lVar4 + iVar5) = 0x22;
                  iVar6 = iVar1;
                }
                *(char *)(lVar4 + iVar6) = *pcVar8;
                pcVar8 = pcVar8 + 1;
              }
              *(undefined1 *)(lVar4 + iVar5) = 0x22;
              if (*(long *)(pcVar7 + 0x18) != 0) {
                *(undefined1 *)(lVar4 + iVar1) = 0x7c;
                iVar1 = iVar6 + 3;
              }
              pcVar7 = *(char **)(pcVar7 + 0x18);
            } while (pcVar7 != (char *)0x0);
            if (*pcVar14 != '\0') {
              iVar6 = iVar1 + 1;
              *(undefined1 *)(lVar4 + iVar1) = 0x20;
              iVar1 = iVar1 + 2;
              *(undefined1 *)(lVar4 + iVar6) = 0x2a;
            }
            *(undefined1 *)(lVar4 + iVar1) = 0;
            pcVar7 = " + ";
            if (iVar11 == 0) {
              pcVar7 = "";
            }
            lVar2 = FUN_00155038(lVar2,"%s%s",pcVar7,lVar4);
            sqlite3_free(lVar4);
          }
          if (lVar4 == 0 || lVar2 == 0) goto LAB_00155578;
          pcVar7 = pcVar14;
        }
        lVar10 = lVar10 + 1;
      }
    }
  }
  else {
    if (iVar11 == 2) {
      pcVar13 = " AND ";
    }
    else {
      pcVar13 = " NOT ";
      if (iVar11 != 3) {
        pcVar13 = " OR ";
      }
    }
    piVar12 = param_2 + 0xc;
    iVar11 = 0;
    lVar2 = 0;
    while( true ) {
      if (param_2[10] <= iVar11) {
        return lVar2;
      }
      lVar10 = FUN_00155394(param_1,*(undefined8 *)piVar12);
      if (lVar10 == 0) break;
      pcVar7 = pcVar13;
      if ((**(uint **)piVar12 == 9) || ((**(uint **)piVar12 & 0xfffffffb) == 0)) {
        if (iVar11 == 0) {
          pcVar7 = "";
        }
        pcVar8 = "";
        pcVar14 = "";
      }
      else {
        if (iVar11 == 0) {
          pcVar7 = "";
        }
        pcVar8 = "(";
        pcVar14 = ")";
      }
      piVar12 = piVar12 + 2;
      lVar2 = FUN_00155038(lVar2,"%s%s%z%s",pcVar7,pcVar8,lVar10,pcVar14);
      if (lVar2 == 0) {
        return 0;
      }
      iVar11 = iVar11 + 1;
    }
LAB_00155578:
    sqlite3_free(lVar2);
  }
  return 0;
}

