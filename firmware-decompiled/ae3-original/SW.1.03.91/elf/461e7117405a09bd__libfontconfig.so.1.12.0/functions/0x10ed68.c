// 功能：功能未能确认；可见对 FcCharSetCreate、memcmp 的调用。
// rea decompile_all
// name: FUN_0010ed68
// address: 0x10ed68
// body: available
// range: 0x10ed68-0x10f1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0010ed68(long param_1,ulong param_2)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  void *__ptr;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  uint uVar17;
  long *plVar18;
  
  __ptr = (void *)FcCharSetCreate();
  if (__ptr == (void *)0x0) {
    puVar15 = (undefined8 *)0x0;
  }
  else {
    for (lVar16 = 0; (int)lVar16 < *(int *)(param_2 + 4); lVar16 = lVar16 + 1) {
      uVar17 = 0;
      lVar10 = param_2 + *(long *)(param_2 + 8);
      puVar15 = (undefined8 *)(lVar10 + *(long *)(lVar10 + lVar16 * 8));
      lVar10 = 0;
      do {
        lVar13 = lVar10 * 4;
        lVar10 = lVar10 + 1;
        uVar17 = *(uint *)((long)puVar15 + lVar13) ^ (uVar17 >> 0x1f | uVar17 << 1);
      } while (lVar10 != 8);
      lVar10 = (ulong)(uVar17 % 0x101) * 8;
      for (plVar18 = *(long **)(param_1 + lVar10); plVar18 != (long *)0x0;
          plVar18 = (long *)*plVar18) {
        if (*(uint *)(plVar18 + 1) == uVar17) {
          puVar5 = (undefined8 *)((long)plVar18 + 0xc);
          iVar4 = memcmp(puVar5,puVar15,0x20);
          if (iVar4 == 0) goto LAB_0010f028;
        }
      }
      if (*(int *)(param_1 + 0xc50) == 0) {
        uVar1 = *(int *)(param_1 + 0x810) + 1;
        *(uint *)(param_1 + 0x810) = uVar1;
        pvVar6 = realloc(*(void **)(param_1 + 0x808),
                         -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
        if (pvVar6 == (void *)0x0) goto LAB_0010ef34;
        iVar4 = *(int *)(param_1 + 0x810);
        *(void **)(param_1 + 0x808) = pvVar6;
        pvVar7 = malloc(0xff0);
        *(void **)((long)pvVar6 + (long)iVar4 * 8 + -8) = pvVar7;
        *(void **)(param_1 + 0xc48) = pvVar7;
        if (pvVar7 == (void *)0x0) goto LAB_0010ef34;
        *(undefined4 *)(param_1 + 0xc50) = 0x55;
      }
      *(int *)(param_1 + 0xc50) = *(int *)(param_1 + 0xc50) + -1;
      *(int *)(param_1 + 0xc5c) = *(int *)(param_1 + 0xc5c) + 1;
      puVar8 = *(undefined8 **)(param_1 + 0xc48);
      *(undefined8 **)(param_1 + 0xc48) = puVar8 + 6;
      if (puVar8 == (undefined8 *)0x0) goto LAB_0010ef34;
      puVar5 = (undefined8 *)((long)puVar8 + 0xc);
      uVar11 = puVar15[1];
      *puVar5 = *puVar15;
      *(undefined8 *)((long)puVar8 + 0x14) = uVar11;
      uVar11 = puVar15[3];
      *(undefined8 *)((long)puVar8 + 0x1c) = puVar15[2];
      *(undefined8 *)((long)puVar8 + 0x24) = uVar11;
      *(uint *)(puVar8 + 1) = uVar17;
      *puVar8 = *(undefined8 *)(param_1 + lVar10);
      *(undefined8 **)(param_1 + lVar10) = puVar8;
LAB_0010f028:
      uVar2 = *(ushort *)(param_2 + lVar16 * 2 + *(long *)(param_2 + 0x10));
      uVar14 = (ulong)uVar2 << 8;
      uVar9 = FUN_0010dbe8(__ptr,0,uVar2);
      if ((int)(uint)uVar9 < 0) {
        iVar4 = FUN_0010dd44(__ptr,uVar14 & 0xffffffff,puVar5,~(uint)uVar9);
        if (iVar4 == 0) goto LAB_0010ef34;
      }
      else {
        uVar9 = -(uVar9 >> 0x1f & 1) & 0xfffffff800000000 | (uVar9 & 0xffffffff) << 3;
        free((void *)((long)__ptr +
                     *(long *)((long)__ptr + uVar9 + *(long *)((long)__ptr + 8)) +
                     *(long *)((long)__ptr + 8)));
        lVar10 = (long)__ptr + *(long *)((long)__ptr + 8);
        *(long *)(lVar10 + uVar9) = (long)puVar5 - lVar10;
      }
    }
    uVar1 = *(uint *)((long)__ptr + 4);
    uVar17 = 0;
    for (lVar16 = 0; (int)lVar16 < (int)uVar1; lVar16 = lVar16 + 1) {
      uVar12 = 0;
      lVar10 = 0;
      do {
        lVar13 = lVar10 * 4;
        lVar10 = lVar10 + 1;
        uVar12 = *(uint *)((long)__ptr +
                          lVar13 + *(long *)((long)__ptr + lVar16 * 8 + *(long *)((long)__ptr + 8))
                                   + *(long *)((long)__ptr + 8)) ^ (uVar12 >> 0x1f | uVar12 << 1);
      } while (lVar10 != 8);
      uVar17 = (uVar17 >> 0x1f | uVar17 << 1) ^ uVar12;
    }
    for (lVar16 = 0; (int)lVar16 < (int)uVar1; lVar16 = lVar16 + 1) {
      uVar17 = (uint)*(ushort *)((long)__ptr + *(long *)((long)__ptr + 0x10) + lVar16 * 2) ^
               (uVar17 >> 0x1f | uVar17 << 1);
    }
    lVar16 = param_1 + (ulong)(uVar17 % 0x43) * 8;
    for (plVar18 = *(long **)(lVar16 + 0x818); plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
      if ((*(uint *)(plVar18 + 1) == uVar17) && (*(uint *)((long)plVar18 + 0x14) == uVar1)) {
        puVar15 = plVar18 + 2;
        iVar4 = memcmp((void *)((long)puVar15 + plVar18[4]),
                       (void *)((long)__ptr + *(long *)((long)__ptr + 0x10)),
                       -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
        if (iVar4 == 0) {
          lVar10 = 0;
          bVar3 = true;
          while ((int)lVar10 < (int)uVar1) {
            lVar13 = lVar10 * 8;
            lVar10 = lVar10 + 1;
            if ((long)puVar15 + *(long *)((long)puVar15 + lVar13 + plVar18[3]) + plVar18[3] !=
                (long)__ptr +
                *(long *)((long)__ptr + lVar13 + *(long *)((long)__ptr + 8)) +
                *(long *)((long)__ptr + 8)) {
              bVar3 = false;
            }
          }
          if (bVar3) goto LAB_0010ee78;
        }
      }
    }
    puVar5 = malloc((long)(int)((uVar1 * 5 + 0x14) * 2));
    if (puVar5 == (undefined8 *)0x0) {
      puVar15 = (undefined8 *)0x0;
    }
    else {
      puVar15 = puVar5 + 2;
      *(int *)(param_1 + 0xc60) = *(int *)(param_1 + 0xc60) + 1;
      *(undefined4 *)(puVar5 + 2) = 0xffffffff;
      iVar4 = *(int *)((long)__ptr + 4);
      *(int *)((long)puVar5 + 0x14) = iVar4;
      if (iVar4 == 0) {
        puVar5[3] = 0;
        puVar5[4] = 0;
      }
      else {
        puVar5[3] = 0x18;
        puVar5[4] = (long)iVar4 * 8 + 0x18;
        lVar10 = 0;
        plVar18 = puVar5 + 5;
        while( true ) {
          uVar1 = *(uint *)((long)__ptr + 4);
          if ((int)uVar1 <= (int)lVar10) break;
          lVar13 = lVar10 * 8;
          lVar10 = lVar10 + 1;
          *plVar18 = (long)__ptr +
                     ((*(long *)((long)__ptr + lVar13 + *(long *)((long)__ptr + 8)) +
                      *(long *)((long)__ptr + 8)) - (long)(puVar5 + 5));
          plVar18 = plVar18 + 1;
        }
        memcpy((void *)((long)puVar15 + puVar5[4]),
               (void *)((long)__ptr + *(long *)((long)__ptr + 0x10)),
               -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
      }
      *puVar5 = *(undefined8 *)(lVar16 + 0x818);
      *(uint *)(puVar5 + 1) = uVar17;
      *(undefined8 **)(lVar16 + 0x818) = puVar5;
    }
LAB_0010ee78:
    puVar5 = malloc(0x18);
    if (puVar5 == (undefined8 *)0x0) {
LAB_0010ef34:
      puVar15 = (undefined8 *)0x0;
    }
    else {
      puVar5[2] = puVar15;
      lVar16 = param_1 + (param_2 % 0x43) * 8;
      uVar11 = *(undefined8 *)(lVar16 + 0xa30);
      *(undefined8 **)(lVar16 + 0xa30) = puVar5;
      *puVar5 = uVar11;
      puVar5[1] = param_2;
      *(int *)(param_1 + 0xc58) = *(int *)(param_1 + 0xc58) + 1;
      *(int *)(param_1 + 0xc54) = *(int *)(param_1 + 0xc54) + *(int *)(param_2 + 4);
    }
    if (*(int *)((long)__ptr + 4) != 0) {
      free((void *)((long)__ptr + *(long *)((long)__ptr + 8)));
    }
    if (*(int *)((long)__ptr + 4) != 0) {
      free((void *)((long)__ptr + *(long *)((long)__ptr + 0x10)));
    }
    free(__ptr);
  }
  return puVar15;
}

