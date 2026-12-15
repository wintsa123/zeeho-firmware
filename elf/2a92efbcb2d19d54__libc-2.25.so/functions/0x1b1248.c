// 功能：功能未能确认；可见对 __libc_alloca_cutoff、memcpy 的调用。
// rea decompile_all
// name: FUN_001b1248
// address: 0x1b1248
// body: available
// range: 0x1b1248-0x1b18a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_001b1248(undefined8 *param_1,long param_2,ulong param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  void *__dest;
  int *piVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  uint *puVar16;
  long extraout_x8;
  ulong extraout_x9;
  uint *puVar17;
  long *plVar18;
  long *plVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  undefined1 auStack_150 [128];
  undefined1 *local_50;
  int local_24;
  undefined8 local_20;
  void *local_18;
  undefined8 local_10;
  void *local_8;
  
  local_10 = 0x200000000;
  local_8 = (void *)0x0;
  plVar18 = (long *)*param_1;
  if (param_5 == 0) {
    puVar17 = (uint *)0x0;
  }
  else {
    local_8 = malloc(0x40);
    puVar17 = (uint *)&local_10;
    if (local_8 == (void *)0x0) {
      return 0xc;
    }
  }
  local_20 = 0;
  local_18 = (void *)0x0;
  uVar11 = param_3 * 8;
  uVar22 = (ulong)*(uint *)(plVar18 + 0x11);
  if ((uVar11 < 0x8001) || (iVar6 = __libc_alloca_cutoff(uVar11), iVar6 != 0)) {
    bVar4 = false;
    local_50 = auStack_150 + (0x80 - (uVar11 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    local_50 = malloc(uVar11);
    if (local_50 == (undefined1 *)0x0) {
      if (puVar17 == (uint *)0x0) {
        return 0xc;
      }
LAB_001b1658:
      FUN_001aa628(puVar17);
      return 0xc;
    }
    bVar4 = true;
  }
  memcpy(local_50,param_4,uVar11);
  uVar11 = -(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3;
  local_24 = *param_4;
  iVar6 = param_4[1];
  if (local_24 <= iVar6) {
    do {
      iVar5 = local_24;
      uVar20 = (ulong)(int)uVar22;
      lVar13 = *plVar18;
      lVar14 = uVar20 * 0x10;
      piVar9 = (int *)(lVar13 + lVar14);
      if ((char)piVar9[2] == '\b') {
        uVar21 = *(int *)(lVar13 + lVar14) + 1;
        if ((int)uVar21 < (int)param_3) {
          uVar8 = -(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar21 << 3;
          *(int *)((long)param_4 + uVar8) = local_24;
          *(undefined4 *)((long)param_4 + uVar8 + 4) = 0xffffffff;
          iVar6 = param_4[1];
        }
      }
      else if ((char)piVar9[2] == '\t') {
        uVar21 = *piVar9 + 1;
        if ((int)uVar21 < (int)param_3) {
          uVar8 = -(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar21 << 3;
          if (*(int *)((long)param_4 + uVar8) < local_24) {
            *(int *)((long)param_4 + uVar8 + 4) = local_24;
            memcpy(local_50,param_4,uVar11);
            iVar6 = param_4[1];
          }
          else if (((*(byte *)((long)piVar9 + 10) >> 3 & 1) == 0) ||
                  (*(int *)(local_50 + uVar8) == -1)) {
            *(int *)((long)param_4 + uVar8 + 4) = local_24;
            iVar6 = param_4[1];
          }
          else {
            memcpy(param_4,local_50,uVar11);
            iVar6 = param_4[1];
          }
        }
      }
      if ((iVar6 == iVar5) && (*(int *)(param_2 + 0x80) == (int)uVar22)) {
        if (puVar17 == (uint *)0x0) {
          free(local_18);
          if (bVar4) {
            free(local_50);
            return 0;
          }
          return 0;
        }
        if (param_3 == 0) {
LAB_001b169c:
          free(local_18);
          if (bVar4) {
            free(local_50);
          }
          goto LAB_001b13e4;
        }
        uVar22 = 0;
        piVar9 = param_4;
        while ((uVar22 = uVar22 + 1, *piVar9 < 0 || (piVar9[1] != -1))) {
          piVar9 = piVar9 + 2;
          if (param_3 == uVar22) goto LAB_001b169c;
        }
        iVar6 = FUN_001aa580(puVar17,&local_24,param_3 & 0xffffffff,param_4,&local_20);
        uVar20 = (ulong)iVar6;
        lVar14 = uVar20 << 4;
        uVar22 = uVar20;
      }
      iVar6 = local_24;
      plVar19 = *(long **)(param_2 + 0x70);
      piVar9 = (int *)(*plVar19 + lVar14);
      if ((*(byte *)(piVar9 + 2) >> 3 & 1) == 0) {
        if ((*(byte *)((long)piVar9 + 10) >> 4 & 1) == 0) {
          if (*(byte *)(piVar9 + 2) != 4) {
LAB_001b1368:
            iVar5 = FUN_001a9ba0(param_2,piVar9,iVar6);
            if (iVar5 == 0) goto LAB_001b1420;
            local_24 = iVar6 + 1;
            uVar21 = *(uint *)(plVar19[3] + uVar20 * 4);
            goto LAB_001b1384;
          }
          uVar8 = -(ulong)(*piVar9 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(*piVar9 + 1U) << 3;
          iVar3 = *(int *)((long)param_4 + uVar8);
          iVar7 = *(int *)((long)param_4 + uVar8 + 4);
          iVar5 = iVar7 - iVar3;
          if (puVar17 == (uint *)0x0) {
            if (iVar5 != 0) goto LAB_001b16bc;
LAB_001b16f8:
            iVar5 = FUN_001a5d80(&local_20,uVar22 & 0xffffffff);
            iVar6 = local_24;
            if (iVar5 < 0) goto LAB_001b1778;
            lVar13 = *(long *)(*(long *)(param_2 + 0x88) + (long)local_24 * 8);
            uVar22 = (ulong)**(uint **)(plVar19[5] + lVar14 + 8);
            iVar5 = FUN_001a7308(*(undefined4 *)(lVar13 + 0xc),lVar13 + 0x10,uVar22);
            if (iVar5 == 0) {
              piVar9 = (int *)(*plVar19 + lVar14);
              goto LAB_001b1368;
            }
            goto LAB_001b13bc;
          }
          if (iVar3 != -1 && iVar7 != -1) {
            if (iVar5 == 0) goto LAB_001b16f8;
            iVar7 = bcmp((void *)(*(long *)(param_2 + 8) + (long)iVar3),
                         (void *)(*(long *)(param_2 + 8) + (long)local_24),(long)iVar5);
            if (iVar7 == 0) goto LAB_001b15c8;
          }
        }
        else {
          iVar5 = FUN_001aec38(*plVar19,plVar19 + 0x19,uVar22 & 0xffffffff,param_2,local_24);
          if (iVar5 == 0) {
            piVar9 = (int *)(*plVar19 + lVar14);
            iVar6 = local_24;
            goto LAB_001b1368;
          }
LAB_001b16bc:
          iVar6 = local_24;
LAB_001b15c8:
          local_24 = iVar6 + iVar5;
          uVar21 = *(uint *)(plVar19[3] + uVar20 * 4);
LAB_001b1384:
          uVar22 = (ulong)uVar21;
          if ((puVar17 == (uint *)0x0) ||
             (((local_24 <= *(int *)(param_2 + 0x7c) &&
               (lVar13 = *(long *)(*(long *)(param_2 + 0x88) + (long)local_24 * 8), lVar13 != 0)) &&
              (iVar6 = FUN_001a7308(*(undefined4 *)(lVar13 + 0xc),lVar13 + 0x10,uVar22), iVar6 != 0)
              ))) {
            local_20 = local_20 & 0xffffffff;
LAB_001b13bc:
            uVar21 = (uint)uVar22;
joined_r0x001b16f0:
            if (-1 < (int)uVar21) goto LAB_001b13c4;
LAB_001b1414:
            if (uVar21 != 0xfffffffe) goto LAB_001b1420;
            goto LAB_001b1778;
          }
        }
LAB_001b1424:
        uVar22 = FUN_001aa580(puVar17,&local_24,param_3 & 0xffffffff,param_4,&local_20);
        uVar22 = uVar22 & 0xffffffff;
      }
      else {
        lVar12 = plVar19[5];
        lVar13 = *(long *)(*(long *)(param_2 + 0x88) + (long)local_24 * 8);
        iVar6 = FUN_001a5d80(&local_20,uVar22 & 0xffffffff);
        if (iVar6 < 0) {
LAB_001b1778:
          free(local_18);
          if (bVar4) {
LAB_001b1858:
            free(local_50);
          }
          if (puVar17 == (uint *)0x0) {
            return 0xc;
          }
          goto LAB_001b1658;
        }
        iVar6 = *(int *)(lVar12 + lVar14 + 4);
        if (iVar6 < 1) {
LAB_001b1420:
          if (puVar17 == (uint *)0x0) {
            free(local_18);
            if (bVar4) {
              free(local_50);
              return 1;
            }
            return 1;
          }
          goto LAB_001b1424;
        }
        puVar15 = *(uint **)(lVar12 + lVar14 + 8);
        uVar20 = (ulong)*(uint *)(lVar13 + 0xc);
        lVar13 = lVar13 + 0x10;
        uVar22 = 0xffffffff;
        puVar16 = puVar15 + (ulong)(iVar6 - 1) + 1;
        do {
          uVar21 = *puVar15;
          puVar15 = puVar15 + 1;
          iVar6 = FUN_001a7308(uVar20 & 0xffffffff,lVar13,uVar21);
          if (iVar6 != 0) {
            if ((int)uVar22 != -1) {
              iVar5 = FUN_001a7308(local_20._4_4_,&local_18,uVar22);
              iVar6 = local_24;
              if (iVar5 != 0) {
                uVar22 = (ulong)uVar21;
                goto joined_r0x001b16f0;
              }
              if (puVar17 == (uint *)0x0) goto LAB_001b13bc;
              uVar2 = *puVar17;
              uVar1 = uVar2 + 1;
              *puVar17 = uVar1;
              if (uVar1 == puVar17[1]) {
                pvVar10 = realloc(*(void **)(puVar17 + 2),
                                  -(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6);
                if (pvVar10 == (void *)0x0) {
                  free(local_18);
                  if (!bVar4) goto LAB_001b1658;
                  goto LAB_001b1858;
                }
                *(void **)(puVar17 + 2) = pvVar10;
                puVar17[1] = puVar17[1] << 1;
              }
              else {
                pvVar10 = *(void **)(puVar17 + 2);
              }
              uVar20 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
              *(int *)((long)pvVar10 + uVar20) = iVar6;
              *(uint *)((long)pvVar10 + uVar20 + 4) = uVar21;
              __dest = malloc(uVar11);
              *(void **)((long)pvVar10 + uVar20 + 8) = __dest;
              if (__dest != (void *)0x0) {
                memcpy(__dest,param_4,uVar11);
                iVar6 = FUN_001a80e8((long)pvVar10 + uVar20 + 0x10,&local_20);
                if (iVar6 == 0) goto LAB_001b13bc;
              }
              free(local_18);
              if (bVar4) goto LAB_001b1858;
              goto LAB_001b1658;
            }
            uVar22 = (ulong)uVar21;
          }
          uVar21 = (uint)uVar22;
          lVar13 = extraout_x8;
          uVar20 = extraout_x9;
        } while (puVar16 != puVar15);
        if ((int)uVar21 < 0) goto LAB_001b1414;
      }
LAB_001b13c4:
      iVar6 = param_4[1];
    } while (local_24 <= iVar6);
  }
  free(local_18);
  if (bVar4) {
    free(local_50);
  }
  if (puVar17 != (uint *)0x0) {
LAB_001b13e4:
    FUN_001aa628(puVar17);
  }
  return 0;
}

