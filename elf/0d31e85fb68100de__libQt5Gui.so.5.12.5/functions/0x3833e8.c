// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_003833e8
// address: 0x3833e8
// body: available
// range: 0x3833e8-0x383883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003833e8(int *param_1,int param_2,int param_3)

{
  undefined4 *__src;
  void *pvVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  undefined8 local_28;
  undefined4 local_20;
  
  lVar8 = *(long *)(param_1 + 2);
  iVar3 = *(int *)(lVar8 + 4);
  piVar15 = param_1 + 2;
  *param_1 = *param_1 + param_3;
  if (param_2 < iVar3) {
    if (param_3 < 1) {
      if (param_3 != 0) {
        iVar3 = iVar3 - param_2;
        lVar13 = (long)param_2;
        iVar4 = -param_3;
        if (iVar3 < -param_3) {
          iVar4 = iVar3;
        }
        lVar14 = *(long *)(lVar8 + 0x10);
        lVar11 = lVar14 + lVar13 * 8;
        lVar12 = (lVar13 + iVar4) * 8;
        if ((lVar8 + lVar14 + lVar12 != lVar8 + lVar11) &&
           ((*(uint *)(lVar8 + 8) & 0x7fffffff) != 0)) {
          FUN_00386668(piVar15);
          lVar10 = *(long *)(param_1 + 2);
          lVar8 = *(long *)(lVar10 + 0x10);
          iVar3 = *(int *)(lVar10 + 4);
          puVar7 = (undefined8 *)(lVar10 + (lVar11 - lVar14) + lVar8);
          puVar9 = puVar7 + ((lVar13 + iVar4) - lVar13);
          while (puVar9 != (undefined8 *)(lVar10 + lVar8 + (long)iVar3 * 8)) {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = *puVar9;
            }
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
          *(int *)(lVar10 + 4) = iVar3 - (int)(lVar12 + lVar13 * -8 >> 3);
        }
      }
    }
    else {
      local_28 = 0xffffffff;
      FUN_00386668(piVar15);
      FUN_00386260(piVar15,*(long *)(param_1 + 2) +
                           *(long *)(*(long *)(param_1 + 2) + 0x10) + (long)param_2 * 8,param_3,
                   &local_28);
    }
  }
  lVar8 = *(long *)(param_1 + 4);
  piVar15 = param_1 + 4;
  if (param_2 < *(int *)(lVar8 + 4)) {
    if (param_3 < 1) {
      if (param_3 != 0) {
        iVar4 = *(int *)(lVar8 + 4) - param_2;
        lVar13 = (long)param_2;
        iVar3 = -param_3;
        if (iVar4 < -param_3) {
          iVar3 = iVar4;
        }
        lVar14 = *(long *)(lVar8 + 0x10);
        lVar11 = lVar14 + lVar13 * 0x10;
        lVar12 = (lVar13 + iVar3) * 0x10;
        if ((lVar8 + lVar14 + lVar12 != lVar8 + lVar11) &&
           ((*(uint *)(lVar8 + 8) & 0x7fffffff) != 0)) {
          FUN_003865f8(piVar15);
          lVar10 = *(long *)(param_1 + 4);
          lVar8 = *(long *)(lVar10 + 0x10);
          iVar4 = *(int *)(lVar10 + 4);
          puVar7 = (undefined8 *)(lVar10 + (lVar11 - lVar14) + lVar8);
          puVar9 = puVar7 + lVar13 * -2 + (lVar13 + iVar3) * 2;
          while (puVar9 != (undefined8 *)(lVar10 + lVar8 + (long)iVar4 * 0x10)) {
            if (puVar7 != (undefined8 *)0x0) {
              uVar2 = puVar9[1];
              *puVar7 = *puVar9;
              puVar7[1] = uVar2;
            }
            puVar7 = puVar7 + 2;
            puVar9 = puVar9 + 2;
          }
          *(int *)(lVar10 + 4) = iVar4 - (int)(lVar12 + lVar13 * -0x10 >> 4);
        }
      }
    }
    else {
      local_28 = 0;
      local_20 = 0;
      FUN_003865f8(piVar15);
      FUN_00386394(piVar15,*(long *)(param_1 + 4) +
                           *(long *)(*(long *)(param_1 + 4) + 0x10) + (long)param_2 * 0x10,param_3,
                   &local_28);
    }
  }
  lVar8 = *(long *)(param_1 + 6);
  piVar15 = param_1 + 6;
  if (param_2 < *(int *)(lVar8 + 4)) {
    if (param_3 < 1) {
      if (param_3 != 0) {
        iVar4 = *(int *)(lVar8 + 4) - param_2;
        lVar13 = (long)param_2;
        iVar3 = -param_3;
        if (iVar4 < -param_3) {
          iVar3 = iVar4;
        }
        lVar12 = *(long *)(lVar8 + 0x10);
        lVar11 = lVar12 + lVar13 * 4;
        lVar14 = (lVar13 + iVar3) * 4;
        if ((lVar8 + lVar12 + lVar14 != lVar8 + lVar11) &&
           ((*(uint *)(lVar8 + 8) & 0x7fffffff) != 0)) {
          lVar14 = lVar14 + lVar13 * -4;
          lVar11 = lVar11 - lVar12;
          FUN_003866d8(piVar15);
          lVar8 = *(long *)(param_1 + 6);
          lVar13 = lVar14 >> 2;
          pvVar1 = (void *)(lVar8 + lVar11 + *(long *)(lVar8 + 0x10));
          memmove(pvVar1,(void *)((long)pvVar1 + lVar14),
                  ((*(int *)(lVar8 + 4) - lVar13) - (lVar11 >> 2)) * 4);
          *(int *)(*(long *)(param_1 + 6) + 4) = *(int *)(*(long *)(param_1 + 6) + 4) - (int)lVar13;
        }
      }
    }
    else {
      FUN_003866d8(piVar15);
      cVar5 = FUN_001f4c20();
      lVar8 = *(long *)(param_1 + 6);
      if ((cVar5 != '\0') ||
         ((int)(*(uint *)(lVar8 + 8) & 0x7fffffff) < param_3 + *(int *)(lVar8 + 4))) {
        FUN_00385c80(piVar15,*(int *)(lVar8 + 4),param_3 + *(int *)(lVar8 + 4),8);
      }
      lVar8 = *(long *)(param_1 + 6);
      __src = (undefined4 *)(lVar8 + (long)param_2 * 4 + *(long *)(lVar8 + 0x10));
      puVar6 = memmove(__src + param_3,__src,
                       ((long)*(int *)(lVar8 + 4) - ((long)param_2 * 4 >> 2)) * 4);
      while (__src != puVar6) {
        puVar6 = puVar6 + -1;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
        }
      }
      *(int *)(*(long *)(param_1 + 6) + 4) = *(int *)(*(long *)(param_1 + 6) + 4) + param_3;
    }
  }
  lVar8 = *(long *)(param_1 + 8);
  piVar15 = param_1 + 8;
  if (param_2 < *(int *)(lVar8 + 4)) {
    if (param_3 < 1) {
      if (param_3 != 0) {
        iVar4 = *(int *)(lVar8 + 4) - param_2;
        iVar3 = -param_3;
        if (iVar4 < -param_3) {
          iVar3 = iVar4;
        }
        lVar11 = *(long *)(lVar8 + 0x10);
        lVar13 = lVar11 + (long)param_2 * 0x28;
        lVar12 = ((long)param_2 + (long)iVar3) * 0x28;
        if ((lVar8 + lVar11 + lVar12 != lVar8 + lVar13) &&
           ((*(uint *)(lVar8 + 8) & 0x7fffffff) != 0)) {
          lVar13 = lVar13 - lVar11;
          lVar12 = lVar12 + (long)param_2 * -0x28;
          FUN_003861f0(piVar15);
          lVar8 = *(long *)(param_1 + 8);
          lVar11 = lVar12 >> 3;
          pvVar1 = (void *)(lVar8 + lVar13 + *(long *)(lVar8 + 0x10));
          memmove(pvVar1,(void *)((long)pvVar1 + lVar12),
                  ((long)*(int *)(lVar8 + 4) + lVar11 * 0x3333333333333333 +
                  (lVar13 >> 3) * 0x3333333333333333) * 0x28);
          *(int *)(*(long *)(param_1 + 8) + 4) =
               *(int *)(*(long *)(param_1 + 8) + 4) + (int)lVar11 * 0x33333333;
        }
      }
    }
    else {
      FUN_003851e0(&local_28);
      FUN_003861f0(piVar15);
      FUN_003864dc(piVar15,*(long *)(param_1 + 8) +
                           *(long *)(*(long *)(param_1 + 8) + 0x10) + (long)param_2 * 0x28,param_3,
                   &local_28);
    }
  }
  return;
}

