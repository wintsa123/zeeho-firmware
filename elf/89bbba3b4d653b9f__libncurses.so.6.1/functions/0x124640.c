// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: wresize
// address: 0x124640
// body: available
// range: 0x124640-0x1249ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wresize(short *param_1,uint param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  void *__ptr;
  void *pvVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  long local_8;
  
  if (param_1 == (short *)0x0) {
    return 0xffffffff;
  }
  uVar6 = param_2 - 1;
  uVar16 = (ulong)param_2;
  if (((int)uVar6 < 0) || (iVar7 = param_3 - 1, iVar7 < 0)) {
LAB_00124764:
    uVar10 = 0xffffffff;
  }
  else {
    sVar3 = param_1[2];
    sVar4 = param_1[3];
    iVar19 = (int)sVar4;
    if (uVar6 != (int)sVar3 || iVar7 != iVar19) {
      uVar2 = param_1[6];
      if ((uVar2 & 1) == 0) {
        local_8 = 0;
      }
      else {
        lVar8 = *(long *)(param_1 + 0x20);
        if (((int)*(short *)(lVar8 + 4) < (int)(uVar6 + *(int *)(param_1 + 0x1c))) ||
           ((int)*(short *)(lVar8 + 6) < iVar7 + *(int *)(param_1 + 0x1a))) goto LAB_00124764;
        local_8 = *(long *)(lVar8 + 0x28);
      }
      __ptr = calloc(uVar16,0x10);
      if (__ptr == (void *)0x0) goto LAB_00124764;
      uVar18 = 0;
      lVar8 = 0;
      iVar1 = iVar19 + 1;
      do {
        iVar17 = (int)uVar18;
        iVar20 = (int)sVar4;
        if (sVar3 < iVar17) {
          if ((uVar2 & 1) != 0) {
            iVar12 = 0;
            goto LAB_00124980;
          }
          pvVar9 = malloc((ulong)param_3 << 2);
          if (pvVar9 != (void *)0x0) {
            uVar13 = *(undefined4 *)(param_1 + 10);
            lVar11 = 0;
            do {
              *(undefined4 *)((long)pvVar9 + lVar11 * 4) = uVar13;
              lVar11 = lVar11 + 1;
            } while ((int)lVar11 <= iVar7);
            iVar12 = 0;
            goto LAB_001247c4;
          }
          uVar16 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
          for (puVar14 = (undefined8 *)((long)__ptr + (uVar16 - 0x10));
              puVar14 != (undefined8 *)((long)__ptr + uVar16 + (long)iVar17 * -0x10 + -0x10);
              puVar14 = puVar14 + -2) {
            free((void *)*puVar14);
          }
LAB_0012475c:
          free(__ptr);
          goto LAB_00124764;
        }
        iVar12 = iVar1;
        if ((uVar2 & 1) == 0) {
          if (iVar7 == iVar20) {
            pvVar9 = *(void **)(*(long *)(param_1 + 0x14) + lVar8);
          }
          else {
            pvVar9 = malloc((ulong)param_3 << 2);
            if (pvVar9 == (void *)0x0) {
              uVar16 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
              for (puVar14 = (undefined8 *)((long)__ptr + (uVar16 - 0x10));
                  (undefined8 *)((long)__ptr + uVar16 + (long)iVar17 * -0x10 + -0x10) != puVar14;
                  puVar14 = puVar14 + -2) {
                free((void *)*puVar14);
              }
              goto LAB_0012475c;
            }
            lVar11 = 0;
            do {
              if (iVar20 < (int)lVar11) {
                uVar13 = *(undefined4 *)(param_1 + 10);
              }
              else {
                uVar13 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x14) + lVar8) + lVar11 * 4);
              }
              *(undefined4 *)((long)pvVar9 + lVar11 * 4) = uVar13;
              lVar11 = lVar11 + 1;
            } while ((int)lVar11 <= iVar7);
          }
        }
        else {
LAB_00124980:
          if (local_8 == 0) {
            pvVar9 = (void *)0x0;
          }
          else {
            pvVar9 = *(void **)(local_8 +
                               (-(ulong)((uint)(iVar17 + *(int *)(param_1 + 0x1c)) >> 0x1f) &
                                0xfffffff000000000 |
                               (ulong)(uint)(iVar17 + *(int *)(param_1 + 0x1c)) << 4));
            if (pvVar9 != (void *)0x0) {
              pvVar9 = (void *)((long)pvVar9 + (long)*(int *)(param_1 + 0x1a) * 4);
            }
          }
        }
LAB_001247c4:
        if (iVar17 <= sVar3) {
          lVar11 = *(long *)(param_1 + 0x14);
          *(undefined2 *)((long)__ptr + lVar8 + 8) = *(undefined2 *)(lVar11 + lVar8 + 8);
          *(undefined2 *)((long)__ptr + lVar8 + 10) = *(undefined2 *)(lVar11 + lVar8 + 10);
        }
        iVar15 = (int)sVar3;
        sVar5 = (short)iVar7;
        if (iVar7 != iVar19 || sVar3 < iVar17) {
          if (iVar7 < iVar12) {
            *(undefined2 *)((long)__ptr + lVar8 + 8) = 0;
          }
          else if (*(short *)((long)__ptr + lVar8 + 8) < iVar12) {
            *(short *)((long)__ptr + lVar8 + 8) = (short)iVar12;
          }
          *(short *)((long)__ptr + lVar8 + 10) = sVar5;
        }
        *(void **)((long)__ptr + lVar8) = pvVar9;
        lVar8 = lVar8 + 0x10;
        uVar18 = (ulong)(iVar17 + 1);
      } while (lVar8 != (ulong)uVar6 * 0x10 + 0x10);
      if ((uVar2 & 1) == 0) {
        if (iVar7 == iVar20) {
          uVar18 = -(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4;
          while( true ) {
            if (iVar15 < (int)uVar16) break;
            puVar14 = (undefined8 *)(*(long *)(param_1 + 0x14) + uVar18);
            uVar16 = (ulong)((int)uVar16 + 1);
            uVar18 = uVar18 + 0x10;
            free((void *)*puVar14);
          }
        }
        else {
          for (lVar8 = 0; (int)lVar8 <= iVar15; lVar8 = lVar8 + 1) {
            free(*(void **)(*(long *)(param_1 + 0x14) + lVar8 * 0x10));
          }
        }
      }
      sVar3 = (short)uVar6;
      free(*(void **)(param_1 + 0x14));
      param_1[2] = sVar3;
      param_1[3] = sVar5;
      *(void **)(param_1 + 0x14) = __ptr;
      if (sVar3 < param_1[0x18]) {
        param_1[0x18] = sVar3;
      }
      if ((sVar3 < param_1[0x19]) || (iVar15 == param_1[0x19])) {
        param_1[0x19] = sVar3;
      }
      if (sVar5 < param_1[1]) {
        param_1[1] = sVar5;
      }
      if (sVar3 < *param_1) {
        *param_1 = sVar3;
      }
      FUN_00124558(param_1);
    }
    uVar10 = 0;
  }
  return uVar10;
}

