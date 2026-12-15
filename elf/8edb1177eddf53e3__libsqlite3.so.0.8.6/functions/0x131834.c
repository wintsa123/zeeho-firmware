// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00131834
// address: 0x131834
// body: available
// range: 0x131834-0x131d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00131834(long param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  void *pvVar11;
  ulong uVar12;
  ulong uVar13;
  void *local_18;
  void *local_10;
  void *local_8;
  
  if (*param_3 == 0) {
    iVar2 = 0;
    switch(*param_2) {
    case 1:
    case 3:
      iVar2 = FUN_00131834(param_1,*(undefined8 *)(param_2 + 4));
      if ((iVar2 == 0) ||
         (iVar2 = FUN_00131834(param_1,*(undefined8 *)(param_2 + 6),param_3), iVar2 == 0)) {
LAB_001318c0:
        if (*param_2 != 1) {
          return false;
        }
        if ((*(int **)(param_2 + 2) != (int *)0x0) && (**(int **)(param_2 + 2) == 1)) {
          return false;
        }
        for (; *(long *)(param_2 + 8) == 0; param_2 = *(int **)(param_2 + 4)) {
          if (*(long *)(*(long *)(param_2 + 6) + 0x28) == *(long *)(param_1 + 0x30)) {
            FUN_0011bd90(*(undefined8 *)(*(long *)(param_2 + 6) + 0x20));
          }
        }
        if (*(long *)(param_2 + 10) == *(long *)(param_1 + 0x30)) {
          FUN_0011bd90();
          return false;
        }
        return false;
      }
      if (((*param_3 == 0) && (*param_2 == 1)) &&
         ((*(int **)(param_2 + 2) == (int *)0x0 || (**(int **)(param_2 + 2) != 1)))) {
        iVar2 = 0;
        piVar10 = param_2;
        while (*(int **)(piVar10 + 4) != (int *)0x0) {
          iVar2 = iVar2 + *(int *)(*(long *)(*(long *)(piVar10 + 6) + 0x20) + 0x30);
          piVar10 = *(int **)(piVar10 + 4);
        }
        lVar8 = sqlite3_malloc((iVar2 + *(int *)(*(long *)(piVar10 + 8) + 0x30)) * 2);
        if (lVar8 == 0) {
          iVar2 = 0;
          *param_3 = 7;
        }
        else {
          piVar9 = *(int **)(piVar10 + 2);
          local_8 = *(void **)(*(long *)(piVar10 + 8) + 0x28);
          iVar2 = 1;
          local_10._0_4_ = *(undefined4 *)(*(long *)(piVar10 + 8) + 0x50);
          for (; (iVar2 != 0 && piVar9 != (int *)0x0 && (*piVar9 == 1));
              piVar9 = *(int **)(piVar9 + 2)) {
            iVar2 = FUN_00126874(piVar9[1],lVar8,&local_8,&local_10,
                                 *(undefined8 *)(*(long *)(piVar9 + 6) + 0x20));
          }
          piVar10 = *(int **)(param_2 + 4);
          local_8 = *(void **)(*(long *)(*(long *)(param_2 + 6) + 0x20) + 0x28);
          local_10 = (void *)CONCAT44(local_10._4_4_,
                                      *(undefined4 *)
                                       (*(long *)(*(long *)(param_2 + 6) + 0x20) + 0x50));
          for (; piVar10 != (int *)0x0 && iVar2 != 0; piVar10 = *(int **)(piVar10 + 4)) {
            if (*piVar10 == 1) {
              uVar5 = *(undefined8 *)(*(long *)(piVar10 + 6) + 0x20);
            }
            else {
              uVar5 = *(undefined8 *)(piVar10 + 8);
            }
            iVar2 = FUN_00126874(*(undefined4 *)(*(long *)(piVar10 + 2) + 4),lVar8,&local_8,
                                 &local_10,uVar5);
          }
        }
        sqlite3_free(lVar8);
        if (iVar2 == 0) goto LAB_001318c0;
      }
      break;
    case 2:
      iVar2 = FUN_00131834(param_1,*(undefined8 *)(param_2 + 4));
      if (iVar2 == 0) {
        return false;
      }
      iVar2 = FUN_00131834(param_1,*(undefined8 *)(param_2 + 6),param_3);
      return iVar2 == 0;
    case 4:
      iVar2 = FUN_00131834(param_1,*(undefined8 *)(param_2 + 4));
      iVar4 = FUN_00131834(param_1,*(undefined8 *)(param_2 + 6),param_3);
      return iVar2 != 0 || iVar4 != 0;
    default:
      if ((*(long *)(param_1 + 0x28) != 0) &&
         ((*(long *)(param_2 + 10) == *(long *)(param_1 + 0x30) ||
          (*(char *)((long)param_2 + 0x32) != '\0')))) {
        lVar8 = *(long *)(param_2 + 8);
        if (*(char *)((long)param_2 + 0x32) != '\0') {
          FUN_0011bd90(lVar8);
        }
        uVar7 = 0;
        uVar13 = 0;
        uVar12 = 0xffffffff;
        pvVar11 = (void *)0x0;
        do {
          iVar4 = (int)uVar12;
          if (*(int *)(lVar8 + 0x50) <= (int)uVar13) {
            if (-1 < iVar4) {
              iVar3 = *(int *)(lVar8 + 0x3c);
              if (iVar3 < 0) {
                *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(param_1 + 0x30);
                *(void **)(lVar8 + 0x28) = pvVar11;
                *(undefined4 *)(lVar8 + 0x20) = 1;
                *(int *)(lVar8 + 0x30) = (int)uVar7;
              }
              else {
                if (iVar4 < iVar3) {
                  iVar3 = iVar3 - iVar4;
                  local_18 = pvVar11;
                  local_10 = *(void **)(lVar8 + 0x28);
                }
                else {
                  iVar3 = iVar4 - iVar3;
                  local_18 = *(void **)(lVar8 + 0x28);
                  local_10 = pvVar11;
                }
                local_8 = (void *)sqlite3_malloc((int)uVar7 + 8);
                if (local_8 == (void *)0x0) {
                  sqlite3_free(pvVar11);
LAB_00131c90:
                  iVar2 = 7;
                }
                else {
                  *(void **)(lVar8 + 0x28) = local_8;
                  iVar4 = FUN_00119e2c(&local_8,iVar3,0,1,&local_18,&local_10);
                  if (iVar4 == 0) {
                    sqlite3_free(local_8);
                    *(undefined8 *)(lVar8 + 0x28) = 0;
                    *(undefined4 *)(lVar8 + 0x30) = 0;
                  }
                  else {
                    *(undefined4 *)(lVar8 + 0x20) = 1;
                    *(int *)(lVar8 + 0x30) = (int)local_8 - (int)*(undefined8 *)(lVar8 + 0x28);
                  }
                  sqlite3_free(pvVar11);
                }
              }
            }
LAB_00131bfc:
            lVar8 = *(long *)(lVar8 + 0x28);
            uVar5 = *(undefined8 *)(param_1 + 0x30);
            *param_3 = iVar2;
            *(undefined8 *)(param_2 + 10) = uVar5;
            return lVar8 != 0;
          }
          lVar6 = *(long *)(lVar8 + uVar13 * 0x28 + 0x70);
          if (lVar6 == 0) {
            __dest = pvVar11;
          }
          else {
            if (*(undefined4 **)(lVar6 + 0x18) == (undefined4 *)0x0) {
              sqlite3_free(pvVar11);
              *(undefined8 *)(lVar8 + 0x28) = 0;
              *(undefined4 *)(lVar8 + 0x30) = 0;
              goto LAB_00131bfc;
            }
            __dest = (void *)sqlite3_malloc(**(undefined4 **)(lVar6 + 0x18));
            if (__dest == (void *)0x0) goto LAB_00131c90;
            iVar3 = FUN_00116ce8(*(undefined8 *)(*(long *)(lVar6 + 0x18) + 8),&local_8);
            uVar1 = **(int **)(lVar6 + 0x18) - iVar3;
            memcpy(__dest,(void *)(*(long *)(*(int **)(lVar6 + 0x18) + 2) + (long)iVar3),
                   (long)(int)uVar1);
            uVar7 = (ulong)uVar1;
            uVar12 = uVar13 & 0xffffffff;
            if (pvVar11 != (void *)0x0) {
              local_18 = __dest;
              local_10 = pvVar11;
              local_8 = __dest;
              FUN_00119e2c(&local_18,(int)uVar13 - iVar4,0,1,&local_10,&local_8);
              sqlite3_free(pvVar11);
              uVar7 = (long)local_18 - (long)__dest & 0xffffffff;
              if ((int)((long)local_18 - (long)__dest) == 0) {
                iVar2 = 0;
                sqlite3_free(__dest);
                *(undefined8 *)(lVar8 + 0x28) = 0;
                *(undefined4 *)(lVar8 + 0x30) = 0;
                goto LAB_00131bfc;
              }
            }
          }
          uVar13 = uVar13 + 1;
          pvVar11 = __dest;
        } while( true );
      }
      if ((char)param_2[0xc] != '\0') {
        return false;
      }
      if (*(long *)(param_2 + 10) != *(long *)(param_1 + 0x30)) {
        return false;
      }
    }
  }
  return true;
}

