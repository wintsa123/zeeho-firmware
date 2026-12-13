// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00165a20
// address: 0x165a20
// body: available
// range: 0x165a20-0x165ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00165a20(undefined8 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  int *piVar3;
  long lVar4;
  int *piVar5;
  bool bVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  long local_10;
  int *local_8;
  
  piVar8 = (int *)*param_1;
  if (param_2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar1 = *piVar8;
    if (iVar1 - 3U < 2) {
      __s = (void *)sqlite3_malloc(param_2 << 3);
      if (__s == (void *)0x0) {
        iVar2 = 7;
      }
      else {
        memset(__s,0,-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3);
        bVar6 = false;
        for (piVar3 = piVar8; *piVar3 == iVar1; piVar3 = *(int **)(piVar3 + 4)) {
          bVar6 = true;
        }
        local_8 = piVar8;
        if (bVar6) {
          local_8 = piVar3;
        }
        piVar3 = (int *)0x0;
LAB_00165aa4:
        piVar10 = *(int **)(local_8 + 2);
        local_8[2] = 0;
        local_8[3] = 0;
        if (piVar10 == (int *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar10[4] = 0;
          piVar10[5] = 0;
          piVar9 = piVar8;
        }
        iVar2 = FUN_00165a20(&local_8,param_2 - 1);
        if (iVar2 == 0) {
          lVar4 = 0;
          while (local_8 != (int *)0x0) {
            if ((int)param_2 <= (int)lVar4) {
              iVar2 = 0x12;
              FUN_00165940();
              goto LAB_00165ae8;
            }
            lVar7 = *(long *)((long)__s + lVar4 * 8);
            if (lVar7 == 0) {
              *(int **)((long)__s + lVar4 * 8) = local_8;
              local_8 = (int *)0x0;
              piVar8 = piVar3;
            }
            else {
              *(long *)(piVar3 + 4) = lVar7;
              *(int **)(piVar3 + 6) = local_8;
              *(int **)(lVar7 + 8) = piVar3;
              *(int **)(local_8 + 2) = piVar3;
              piVar8 = *(int **)(piVar3 + 2);
              piVar3[2] = 0;
              piVar3[3] = 0;
              *(undefined8 *)((long)__s + lVar4 * 8) = 0;
              local_8 = piVar3;
            }
            lVar4 = lVar4 + 1;
            piVar3 = piVar8;
          }
          if (piVar10 != (int *)0x0) goto LAB_00165b40;
          for (lVar4 = 0; piVar8 = local_8, (int)lVar4 < (int)param_2; lVar4 = lVar4 + 1) {
            piVar10 = *(int **)((long)__s + lVar4 * 8);
            piVar8 = piVar3;
            if (piVar10 != (int *)0x0) {
              if (local_8 == (int *)0x0) {
                piVar10[2] = 0;
                piVar10[3] = 0;
                local_8 = piVar10;
              }
              else {
                *(int **)(piVar3 + 6) = local_8;
                lVar7 = *(long *)((long)__s + lVar4 * 8);
                *(long *)(piVar3 + 4) = lVar7;
                *(int **)(lVar7 + 8) = piVar3;
                *(int **)(local_8 + 2) = piVar3;
                piVar8 = *(int **)(piVar3 + 2);
                piVar3[2] = 0;
                piVar3[3] = 0;
                local_8 = piVar3;
              }
            }
            piVar3 = piVar8;
          }
        }
        else {
LAB_00165ae8:
          for (lVar4 = 0; (int)lVar4 < (int)param_2; lVar4 = lVar4 + 1) {
            FUN_00165940(*(undefined8 *)((long)__s + lVar4 * 8));
          }
          while (piVar8 = piVar9, piVar3 != (int *)0x0) {
            piVar8 = *(int **)(piVar3 + 2);
            sqlite3_free(piVar3);
            piVar3 = piVar8;
          }
        }
        sqlite3_free(__s);
        if (iVar2 == 0) goto LAB_00165ca4;
      }
    }
    else {
      iVar2 = 0;
      if (iVar1 != 2) goto LAB_00165ca4;
      local_10 = *(long *)(piVar8 + 4);
      local_8 = *(int **)(piVar8 + 6);
      piVar8[4] = 0;
      piVar8[5] = 0;
      piVar8[6] = 0;
      piVar8[7] = 0;
      *(undefined8 *)(local_10 + 8) = 0;
      local_8[2] = 0;
      local_8[3] = 0;
      iVar2 = FUN_00165a20(&local_10,param_2 - 1);
      if (iVar2 == 0) {
        iVar2 = FUN_00165a20(&local_8,param_2 - 1);
        if (iVar2 == 0) {
          *(long *)(piVar8 + 4) = local_10;
          *(int **)(local_10 + 8) = piVar8;
          *(int **)(piVar8 + 6) = local_8;
          *(int **)(local_8 + 2) = piVar8;
          goto LAB_00165ca4;
        }
      }
      FUN_00165940(local_8);
      FUN_00165940(local_10);
    }
  }
  FUN_00165940(piVar8);
  piVar8 = (int *)0x0;
LAB_00165ca4:
  *param_1 = piVar8;
  return iVar2;
LAB_00165b40:
  bVar6 = false;
  piVar8 = *(int **)(piVar10 + 6);
  for (piVar5 = piVar8; *piVar5 == iVar1; piVar5 = *(int **)(piVar5 + 4)) {
    bVar6 = true;
  }
  local_8 = piVar8;
  if (bVar6) {
    local_8 = piVar5;
  }
  *(undefined8 *)(piVar8 + 2) = *(undefined8 *)(piVar10 + 2);
  if (*(long *)(piVar10 + 2) != 0) {
    *(int **)(*(long *)(piVar10 + 2) + 0x10) = piVar8;
    piVar8 = piVar9;
  }
  *(int **)(piVar10 + 2) = piVar3;
  piVar3 = piVar10;
  goto LAB_00165aa4;
}

