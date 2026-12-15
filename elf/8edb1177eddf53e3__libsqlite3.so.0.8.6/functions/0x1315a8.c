// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_001315a8
// address: 0x1315a8
// body: available
// range: 0x1315a8-0x131833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001315a8(char *param_1,long *param_2,int param_3,long param_4,int param_5)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined1 uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int local_54;
  undefined4 local_34;
  long local_30;
  long alStack_28 [3];
  long local_10;
  long local_8;
  
  if (param_4 == 0) {
    sqlite3_free(*param_2);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  else {
    local_54 = *(int *)((long)param_2 + 0x3c);
    if (local_54 < 0) {
      *param_2 = param_4;
      *(int *)(param_2 + 1) = param_5;
    }
    else {
      lVar14 = *param_2;
      if (lVar14 != 0) {
        if (local_54 < param_3) {
          local_54 = param_3 - local_54;
          lVar13 = param_4;
          param_4 = lVar14;
          iVar15 = param_5;
          param_5 = (int)param_2[1];
        }
        else {
          local_54 = local_54 - param_3;
          lVar13 = lVar14;
          iVar15 = (int)param_2[1];
        }
        cVar3 = *param_1;
        lVar14 = param_4 + param_5;
        local_34 = 0;
        local_30 = 0;
        alStack_28[0] = 0;
        alStack_28[1] = 0;
        alStack_28[2] = param_4;
        local_10 = lVar13;
        if (cVar3 == '\0') {
          lVar7 = lVar13;
LAB_001316c0:
          plVar1 = alStack_28 + 2;
          local_8 = lVar7;
          FUN_00116edc(plVar1,lVar14,0,&local_30);
          FUN_00116edc(&local_10,lVar13 + iVar15,0,alStack_28);
          lVar2 = 1;
          if (cVar3 != '\0') {
            lVar2 = -1;
          }
          while ((lVar5 = local_8, lVar10 = alStack_28[1], uVar4 = local_34, alStack_28[2] != 0 &&
                 (local_10 != 0))) {
            lVar8 = (local_30 - alStack_28[0]) * lVar2;
            if (lVar8 == 0) {
              FUN_00116f40(&local_8,cVar3,alStack_28 + 1,&local_34);
              iVar6 = FUN_00119e2c(&local_8,local_54,0,1,plVar1,&local_10);
              if (iVar6 == 0) {
                local_34 = uVar4;
                alStack_28[1] = lVar10;
                local_8 = lVar5;
              }
              FUN_00116edc(plVar1,lVar14,cVar3,&local_30);
LAB_001317e8:
              plVar9 = &local_10;
              lVar10 = lVar13 + iVar15;
              plVar11 = alStack_28;
            }
            else {
              if (-1 < lVar8) {
                FUN_00119d44(0,&local_10);
                goto LAB_001317e8;
              }
              FUN_00119d44(0,plVar1);
              plVar9 = plVar1;
              lVar10 = lVar14;
              plVar11 = &local_30;
            }
            FUN_00116edc(plVar9,lVar10,cVar3,plVar11);
          }
          iVar15 = (int)local_8 - (int)lVar7;
          uVar12 = 0;
          if (cVar3 != '\0') {
            uVar12 = 0;
            sqlite3_free(lVar13);
            lVar13 = lVar7;
          }
        }
        else {
          lVar7 = sqlite3_malloc(iVar15 + 10);
          if (lVar7 != 0) goto LAB_001316c0;
          uVar12 = 7;
        }
        sqlite3_free(param_4);
        *param_2 = lVar13;
        *(int *)(param_2 + 1) = iVar15;
        goto LAB_001315e4;
      }
      sqlite3_free(param_4);
    }
  }
  uVar12 = 0;
LAB_001315e4:
  if (*(int *)((long)param_2 + 0x3c) < param_3) {
    *(int *)((long)param_2 + 0x3c) = param_3;
  }
  return uVar12;
}

