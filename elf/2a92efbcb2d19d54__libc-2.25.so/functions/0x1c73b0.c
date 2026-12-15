// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: tdelete
// address: 0x1c73b0
// body: available
// range: 0x1c73b0-0x1c78b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * tdelete(void *__key,void **__rootp,__compar_fn_t __compar)

{
  uint uVar1;
  void **ppvVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 *__src;
  void *pvVar7;
  undefined8 *__ptr;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  void *pvVar14;
  undefined8 *puVar15;
  ulong uVar16;
  size_t __n;
  void **ppvVar17;
  ulong uVar18;
  ulong uVar19;
  void **ppvVar20;
  undefined1 local_1b0 [336];
  
  __src = local_1b0;
  if ((__rootp != (void **)0x0) &&
     (puVar6 = (undefined8 *)((ulong)*__rootp & 0xfffffffffffffffe), puVar6 != (undefined8 *)0x0)) {
    uVar16 = 0;
    uVar19 = 0x28;
    puVar4 = local_1b0;
    puVar15 = puVar6;
    do {
      uVar18 = uVar16 & 0xffffffff;
      iVar5 = (*__compar)(__key,(void *)*puVar6);
      if (iVar5 == 0) {
        pvVar14 = *__rootp;
        puVar6 = (undefined8 *)((ulong)pvVar14 & 0xfffffffffffffffe);
        uVar8 = puVar6[1] & 0xfffffffffffffffe;
        if (puVar6[2] == 0 || uVar8 == 0) {
          __ptr = puVar6;
          if (uVar8 != 0) goto LAB_001c753c;
        }
        else {
          __n = -(uVar16 >> 0x1f & 1) & 0xfffffff800000000 | (uVar16 & 0xffffffff) << 3;
          ppvVar2 = (void **)(puVar6 + 2);
          ppvVar20 = __rootp;
          do {
            ppvVar17 = ppvVar2;
            puVar3 = puVar4;
            if ((int)uVar19 == (int)uVar18) {
              uVar1 = (int)uVar19 + 0x14;
              uVar19 = (ulong)uVar1;
              lVar12 = -((-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3) + 0x10);
              puVar3 = puVar4 + lVar12;
              __src = memcpy(puVar4 + lVar12,__src,__n);
            }
            pvVar7 = *ppvVar17;
            uVar18 = (ulong)((int)uVar18 + 1);
            *(void ***)(__src + __n) = ppvVar20;
            __ptr = (undefined8 *)((ulong)pvVar7 & 0xfffffffffffffffe);
            __n = __n + 8;
            puVar4 = puVar3;
            ppvVar2 = (void **)(__ptr + 1);
            ppvVar20 = ppvVar17;
          } while ((__ptr[1] & 0xfffffffffffffffe) != 0);
        }
        uVar8 = __ptr[2];
LAB_001c753c:
        iVar5 = (int)uVar18;
        if (iVar5 == 0) {
          *__rootp = (void *)((ulong)pvVar14 & 1 | uVar8);
        }
        else {
          uVar16 = **(ulong **)(__src + (long)iVar5 * 8 + -8) & 0xfffffffffffffffe;
          if (__ptr == *(undefined8 **)(uVar16 + 0x10)) {
            *(ulong *)(uVar16 + 0x10) = uVar8;
          }
          else {
            *(ulong *)(uVar16 + 8) = *(ulong *)(uVar16 + 8) & 1 | uVar8;
          }
        }
        if (puVar6 != __ptr) {
          *puVar6 = *__ptr;
        }
        if ((__ptr[1] & 1) != 0) {
LAB_001c7654:
          free(__ptr);
          return puVar15;
        }
        if (iVar5 == 0) {
          if (uVar8 == 0) goto LAB_001c7654;
        }
        else {
          do {
            iVar5 = (int)uVar18;
            if ((uVar8 != 0) && (uVar16 = *(ulong *)(uVar8 + 8), (uVar16 & 1) != 0))
            goto LAB_001c775c;
            lVar12 = (long)iVar5;
            puVar10 = *(ulong **)(__src + lVar12 * 8 + -8);
            uVar18 = *puVar10;
            uVar19 = uVar18 & 0xfffffffffffffffe;
            uVar16 = *(ulong *)(uVar19 + 8) & 0xfffffffffffffffe;
            if (uVar16 == uVar8) {
              uVar9 = *(ulong *)(uVar19 + 0x10);
              uVar8 = *(ulong *)(uVar9 + 8);
              uVar11 = uVar8 & 0xfffffffffffffffe;
              uVar16 = uVar9;
              if ((uVar8 & 1) != 0) {
                *(ulong *)(uVar9 + 8) = uVar11;
                iVar5 = iVar5 + 1;
                *(ulong *)(uVar19 + 8) = *(ulong *)(uVar19 + 8) | 1;
                uVar8 = *(ulong *)(uVar9 + 8);
                uVar16 = uVar8 & 0xfffffffffffffffe;
                *(ulong *)(uVar19 + 0x10) = uVar16;
                *(ulong *)(uVar9 + 8) = uVar8 & 1 | uVar19;
                uVar8 = *(ulong *)(uVar16 + 8);
                *puVar10 = uVar18 & 1 | uVar9;
                puVar10 = (ulong *)(uVar9 + 8);
                uVar11 = uVar8 & 0xfffffffffffffffe;
                *(ulong **)(__src + lVar12 * 8) = puVar10;
              }
              if ((uVar11 != 0) && (uVar18 = *(ulong *)(uVar11 + 8), (uVar18 & 1) != 0)) {
                lVar12 = *(long *)(uVar16 + 0x10);
                uVar9 = *(ulong *)(uVar19 + 8) & 1;
                if ((lVar12 == 0) || ((*(ulong *)(lVar12 + 8) & 1) == 0)) {
                  if (uVar9 == 0) {
                    uVar18 = uVar18 & 0xfffffffffffffffe;
                    *(ulong *)(uVar11 + 8) = uVar18;
                  }
                  else {
                    uVar18 = uVar18 | 1;
                    *(ulong *)(uVar11 + 8) = uVar18;
                  }
                  uVar9 = *(ulong *)(uVar16 + 8);
                  uVar8 = *puVar10;
                  *(ulong *)(uVar19 + 0x10) = uVar18 & 0xfffffffffffffffe;
                  *(ulong *)(uVar16 + 8) = uVar9 & 1 | *(ulong *)(uVar11 + 0x10);
                  *(ulong *)(uVar11 + 0x10) = uVar16;
                  *(ulong *)(uVar11 + 8) = *(ulong *)(uVar11 + 8) & 1 | uVar19;
                  *puVar10 = uVar8 & 1 | uVar11;
                  *(ulong *)(uVar19 + 8) = *(ulong *)(uVar19 + 8) & 0xfffffffffffffffe;
                  free(__ptr);
                  return puVar15;
                }
LAB_001c77b4:
                uVar18 = uVar8 | 1;
                if (uVar9 == 0) {
                  uVar18 = uVar11;
                }
                uVar8 = *puVar10;
                *(ulong *)(uVar16 + 8) = uVar18;
                *(ulong *)(uVar19 + 8) = *(ulong *)(uVar19 + 8) & 0xfffffffffffffffe;
                *(ulong *)(lVar12 + 8) = *(ulong *)(lVar12 + 8) & 0xfffffffffffffffe;
                uVar18 = *(ulong *)(uVar16 + 8);
                *(ulong *)(uVar19 + 0x10) = uVar18 & 0xfffffffffffffffe;
                *(ulong *)(uVar16 + 8) = uVar18 & 1 | uVar19;
                *puVar10 = uVar16 | uVar8 & 1;
                free(__ptr);
                return puVar15;
              }
              lVar12 = *(long *)(uVar16 + 0x10);
              if ((lVar12 != 0) && ((*(ulong *)(lVar12 + 8) & 1) != 0)) {
                uVar9 = *(ulong *)(uVar19 + 8) & 1;
                goto LAB_001c77b4;
              }
            }
            else {
              uVar8 = *(ulong *)(uVar16 + 8);
              uVar9 = *(ulong *)(uVar16 + 0x10);
              uVar11 = uVar8 & 0xfffffffffffffffe;
              if ((uVar8 & 1) != 0) {
                *(ulong *)(uVar16 + 8) = uVar11;
                *(ulong *)(uVar19 + 8) = uVar9 | 1;
                *(ulong *)(uVar16 + 0x10) = uVar19;
                *puVar10 = uVar18 & 1 | uVar16;
                puVar10 = (ulong *)(uVar16 + 0x10);
                uVar16 = uVar9 & 0xfffffffffffffffe;
                iVar5 = iVar5 + 1;
                *(ulong **)(__src + lVar12 * 8) = puVar10;
                uVar8 = *(ulong *)(uVar16 + 8);
                uVar9 = *(ulong *)(uVar16 + 0x10);
                uVar11 = uVar8 & 0xfffffffffffffffe;
              }
              if ((uVar9 != 0) && (uVar18 = *(ulong *)(uVar9 + 8), (uVar18 & 1) != 0)) {
                uVar13 = *(ulong *)(uVar19 + 8) & 1;
                if ((uVar11 == 0) || ((*(ulong *)(uVar11 + 8) & 1) == 0)) {
                  uVar8 = uVar18 | 1;
                  if (uVar13 == 0) {
                    uVar8 = uVar18 & 0xfffffffffffffffe;
                  }
                  *(ulong *)(uVar9 + 8) = uVar8;
                  uVar8 = *puVar10;
                  *(ulong *)(uVar19 + 8) = *(ulong *)(uVar19 + 8) & 1 | *(ulong *)(uVar9 + 0x10);
                  uVar18 = *(ulong *)(uVar9 + 8);
                  *(ulong *)(uVar16 + 0x10) = uVar18 & 0xfffffffffffffffe;
                  *(ulong *)(uVar9 + 8) = uVar16 | uVar18 & 1;
                  *(ulong *)(uVar9 + 0x10) = uVar19;
                  uVar16 = *(ulong *)(uVar19 + 8);
                  *puVar10 = uVar8 & 1 | uVar9;
                  *(ulong *)(uVar19 + 8) = uVar16 & 0xfffffffffffffffe;
                  goto LAB_001c7654;
                }
LAB_001c7670:
                uVar18 = uVar8 | 1;
                if (uVar13 == 0) {
                  uVar18 = uVar11;
                }
                *(ulong *)(uVar16 + 8) = uVar18;
                uVar18 = *puVar10;
                *(ulong *)(uVar19 + 8) = *(ulong *)(uVar19 + 8) & 0xfffffffffffffffe;
                uVar8 = *(ulong *)(uVar16 + 8) & 0xfffffffffffffffe;
                *(ulong *)(uVar8 + 8) = *(ulong *)(uVar8 + 8) & 0xfffffffffffffffe;
                *(ulong *)(uVar19 + 8) = *(ulong *)(uVar19 + 8) & 1 | uVar9;
                *(ulong *)(uVar16 + 0x10) = uVar19;
                *puVar10 = uVar16 | uVar18 & 1;
                free(__ptr);
                return puVar15;
              }
              if ((uVar11 != 0) && ((*(ulong *)(uVar11 + 8) & 1) != 0)) {
                uVar13 = *(ulong *)(uVar19 + 8) & 1;
                goto LAB_001c7670;
              }
            }
            *(ulong *)(uVar16 + 8) = uVar8 | 1;
            uVar18 = (ulong)(iVar5 - 1U);
            uVar8 = uVar19;
          } while (iVar5 - 1U != 0);
        }
        uVar16 = *(ulong *)(uVar8 + 8);
LAB_001c775c:
        *(ulong *)(uVar8 + 8) = uVar16 & 0xfffffffffffffffe;
        free(__ptr);
        return puVar15;
      }
      puVar3 = puVar4;
      if ((int)uVar19 == (int)uVar16) {
        uVar1 = (int)uVar19 + 0x14;
        uVar19 = (ulong)uVar1;
        lVar12 = -((-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3) + 0x10);
        puVar3 = puVar4 + lVar12;
        __src = memcpy(puVar4 + lVar12,__src,uVar16 * 8);
      }
      pvVar14 = *__rootp;
      *(void ***)(__src + uVar16 * 8) = __rootp;
      puVar15 = (undefined8 *)((ulong)pvVar14 & 0xfffffffffffffffe);
      __rootp = (void **)(puVar15 + 2);
      if (iVar5 < 0) {
        __rootp = (void **)(puVar15 + 1);
        puVar6 = (undefined8 *)(puVar15[1] & 0xfffffffffffffffe);
      }
      else {
        puVar6 = (undefined8 *)puVar15[2];
      }
      uVar16 = uVar16 + 1;
      puVar4 = puVar3;
    } while (puVar6 != (undefined8 *)0x0);
  }
  return (void *)0x0;
}

