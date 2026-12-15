// 功能：功能未能确认；可见对 AudioOGG_make_words、qsort 的调用。
// rea decompile_all
// name: AudioOGGaw_v_book_init_decode
// address: 0x109168
// body: available
// range: 0x109168-0x109323 inclusive
// range: 0x109328-0x1094b3 inclusive
// range: 0x1094b8-0x109503 inclusive
// range: 0x109508-0x10955b inclusive
// range: 0x109560-0x1095ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGaw_v_book_init_decode(undefined8 *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  void *pvVar8;
  uint *puVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  int extraout_w8;
  long lVar19;
  long extraout_x8;
  int extraout_w9;
  undefined8 extraout_x9;
  uint extraout_w10;
  undefined4 *puVar20;
  uint uVar21;
  size_t __size;
  size_t __nmemb;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  iVar5 = param_2[1];
  if (iVar5 < 1) {
    uVar4 = *param_2;
    uVar7 = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)param_1 = uVar4;
    *(int *)((long)param_1 + 4) = iVar5;
  }
  else {
    lVar16 = *(long *)(param_2 + 2);
    lVar10 = 0;
    iVar11 = 0;
    do {
      lVar19 = lVar10 * 4;
      lVar10 = lVar10 + 1;
      if (0 < *(int *)(lVar16 + lVar19)) {
        iVar11 = iVar11 + 1;
      }
    } while ((int)lVar10 < iVar5);
    uVar4 = *param_2;
    uVar7 = 0;
    *(int *)(param_1 + 1) = iVar11;
    *(undefined4 *)param_1 = uVar4;
    *(int *)((long)param_1 + 4) = iVar5;
    if (iVar11 != 0) {
      __nmemb = (size_t)iVar11;
      lVar10 = 0;
      __ptr = (undefined4 *)AudioOGG_make_words(lVar16,iVar5,iVar11);
      __ptr_00 = malloc(__nmemb << 3);
      puVar20 = __ptr;
      if (__ptr != (undefined4 *)0x0) {
        do {
          uVar4 = FUN_00108578(*puVar20);
          *puVar20 = uVar4;
          *(undefined4 **)((long)__ptr_00 + lVar10 * 8) = puVar20;
          lVar10 = lVar10 + 1;
          puVar20 = puVar20 + 1;
        } while ((int)lVar10 < iVar11);
        __size = __nmemb << 2;
        qsort(__ptr_00,__nmemb,8,(__compar_fn_t)&LAB_001085c0);
        __ptr_01 = malloc(__size);
        pvVar8 = malloc(__size);
        param_1[3] = pvVar8;
        lVar10 = 0;
        do {
          *(int *)((long)__ptr_01 +
                  ((*(long *)((long)__ptr_00 + lVar10 * 8) - (long)__ptr) * 0x40000000 >> 0x20) * 4)
               = (int)lVar10;
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < iVar11);
        lVar10 = 0;
        do {
          lVar16 = lVar10 * 4;
          puVar20 = __ptr + lVar10;
          lVar10 = lVar10 + 1;
          *(undefined4 *)((long)pvVar8 + (long)*(int *)((long)__ptr_01 + lVar16) * 4) = *puVar20;
        } while ((int)lVar10 < iVar11);
        free(__ptr);
        uVar7 = AudioOGG_book_unquantize(param_2,iVar11,__ptr_01,(long)param_1 + 0xc);
        param_1[2] = uVar7;
        pvVar8 = malloc(__size);
        iVar5 = param_2[1];
        param_1[4] = pvVar8;
        if (iVar5 < 1) {
          uVar21 = 0;
          pvVar8 = malloc(0);
          param_1[5] = pvVar8;
        }
        else {
          lVar16 = *(long *)(param_2 + 2);
          lVar10 = 0;
          iVar11 = 0;
          do {
            if (0 < *(int *)(lVar16 + lVar10 * 4)) {
              lVar19 = (long)iVar11;
              iVar11 = iVar11 + 1;
              *(int *)((long)pvVar8 + (long)*(int *)((long)__ptr_01 + lVar19 * 4) * 4) = (int)lVar10
              ;
            }
            lVar10 = lVar10 + 1;
          } while ((int)lVar10 < iVar5);
          uVar21 = 0;
          pvVar8 = malloc((long)iVar11);
          param_1[5] = pvVar8;
          lVar10 = 0;
          iVar5 = 0;
          while( true ) {
            piVar1 = (int *)(lVar16 + lVar10);
            iVar5 = iVar5 + 1;
            lVar10 = lVar10 + 4;
            if (0 < *piVar1) {
              lVar16 = (long)(int)uVar21;
              uVar21 = uVar21 + 1;
              *(char *)(param_1[5] + (long)*(int *)((long)__ptr_01 + lVar16 * 4)) = (char)*piVar1;
            }
            if ((int)param_2[1] <= iVar5) break;
            lVar16 = *(long *)(param_2 + 2);
          }
        }
        iVar5 = AudioOGG_ilog(*(undefined4 *)(param_1 + 1));
        uVar6 = iVar5 - 4;
        if ((int)uVar6 < 5) {
          iVar5 = 0x20;
          *(undefined4 *)(param_1 + 7) = 5;
        }
        else if ((int)uVar6 < 9) {
          *(uint *)(param_1 + 7) = uVar6;
          iVar5 = 1 << (ulong)(uVar6 & 0x1f);
        }
        else {
          iVar5 = 0x100;
          *(undefined4 *)(param_1 + 7) = 8;
        }
        lVar10 = alib_calloc(iVar5,4);
        *(undefined4 *)((long)param_1 + 0x3c) = 0;
        param_1[6] = lVar10;
        if (uVar21 == 0) {
          uVar6 = *(uint *)(param_1 + 7);
          uVar14 = (ulong)uVar6;
        }
        else {
          uVar14 = (ulong)*(uint *)(param_1 + 7);
          lVar19 = param_1[5];
          lVar16 = 0;
          iVar11 = 0;
          iVar18 = 1;
          while( true ) {
            cVar3 = *(char *)(lVar19 + lVar16);
            if (iVar11 < cVar3) {
              *(int *)((long)param_1 + 0x3c) = (int)cVar3;
              cVar3 = *(char *)(lVar19 + lVar16);
            }
            lVar12 = (long)cVar3;
            if ((int)cVar3 <= (int)uVar14) {
              uVar6 = FUN_00108578(*(undefined4 *)(param_1[3] + lVar16 * 4));
              iVar11 = 0;
              lVar19 = extraout_x8;
              if (0 < extraout_w9 << (ulong)((int)uVar14 - (int)lVar12 & 0x1f)) {
                do {
                  uVar15 = iVar11 << (ulong)((uint)lVar12 & 0x1f);
                  iVar11 = iVar11 + 1;
                  *(int *)(lVar10 + (ulong)(uVar15 | uVar6) * 4) = iVar18;
                  lVar12 = (long)*(char *)(extraout_x8 + lVar16);
                  uVar14 = (ulong)*(uint *)(param_1 + 7);
                } while (iVar11 < extraout_w9 <<
                                  (ulong)(*(uint *)(param_1 + 7) -
                                          (int)*(char *)(extraout_x8 + lVar16) & 0x1f));
              }
            }
            lVar16 = lVar16 + 1;
            if ((int)uVar21 <= iVar18) break;
            iVar11 = *(int *)((long)param_1 + 0x3c);
            iVar18 = iVar18 + 1;
          }
          uVar6 = (uint)uVar14;
        }
        lVar16 = 0xfffffffeL << ((ulong)(0x1f - uVar6) & 0x3f);
        uVar13 = 0;
        uVar17 = 0;
        iVar11 = 0;
        uVar7 = 0;
        while( true ) {
          uVar6 = iVar11 << (ulong)((int)uVar7 - (int)uVar14 & 0x1f);
          uVar14 = FUN_00108578(uVar6);
          if (*(int *)(lVar10 + (uVar14 & 0xffffffff) * 4) == 0) {
            lVar19 = ((long)(int)uVar17 + 1) * 4;
            while( true ) {
              uVar15 = (uint)uVar17;
              if (((int)uVar21 <= (int)(uVar15 + 1)) ||
                 (puVar9 = (uint *)(param_1[3] + lVar19), lVar19 = lVar19 + 4, uVar6 < *puVar9))
              break;
              uVar17 = (ulong)(uVar15 + 1);
            }
            iVar11 = (int)uVar13;
            if (iVar11 < (int)uVar21) {
              puVar9 = (uint *)(param_1[3] + (long)iVar11 * 4);
              uVar2 = *(uint *)(param_1[3] + (long)iVar11 * 4);
              while ((((uint)lVar16 & uVar2) <= uVar6 &&
                     (uVar2 = (int)uVar13 + 1, uVar13 = (ulong)uVar2, uVar2 != uVar21))) {
                puVar9 = puVar9 + 1;
                uVar2 = *puVar9;
              }
            }
            uVar6 = uVar21 - (int)uVar13;
            if ((int)extraout_w10 < (int)uVar15) {
              uVar15 = extraout_w10;
            }
            if (extraout_w10 < uVar6) {
              uVar6 = extraout_w10;
            }
            *(uint *)(lVar10 + (uVar14 & 0xffffffff) * 4) = uVar15 << 0xf | 0x80000000 | uVar6;
          }
          iVar11 = extraout_w8 + 1;
          if (iVar5 <= iVar11) break;
          uVar14 = (ulong)*(uint *)(param_1 + 7);
          uVar7 = extraout_x9;
        }
        free(__ptr_00);
        free(__ptr_01);
        return 0;
      }
      if (__ptr_00 != (void *)0x0) {
        free(__ptr_00);
      }
      AudioOGGaw_v_book_clear(param_1);
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}

