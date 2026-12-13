// 功能：功能未能确认；可见对 LZCOUNT、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: FUN_0011ec78
// address: 0x11ec78
// body: available
// range: 0x11ec78-0x11ef6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011ec78(long param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  undefined1 auStack_100 [128];
  long local_8;
  
  uVar13 = *(uint *)(param_1 + 4);
  uVar17 = (ulong)(int)uVar13;
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar17 == 0) {
    uVar13 = -uVar1;
  }
  else {
    uVar16 = (ulong)(int)uVar1;
    if ((uVar16 != 0) && (-1 < (int)(uVar13 ^ uVar1))) {
      uVar8 = -uVar17;
      if (-1 < (long)uVar17) {
        uVar8 = uVar17;
      }
      uVar18 = (ulong)*(int *)(param_1 + 0x14);
      uVar9 = (ulong)*(int *)(param_3 + 4);
      uVar11 = *(ulong *)(*(long *)(param_1 + 0x18) + (long)*(int *)(param_1 + 0x14) * 8 + -8);
      uVar5 = *(ulong *)(*(long *)(param_3 + 8) + (long)*(int *)(param_3 + 4) * 8 + -8);
      uVar12 = uVar9 | uVar5;
      uVar10 = (ulong)(uVar12 == 1);
      if (uVar10 == (uVar18 | uVar11)) {
        if (uVar17 != uVar16) {
          return uVar13 - uVar1;
        }
        do {
          uVar16 = uVar8 - 1;
          if (uVar8 == 0) {
            uVar13 = 0;
            goto LAB_0011ed6c;
          }
          uVar9 = *(ulong *)(*(long *)(param_1 + 8) + uVar16 * 8);
          uVar5 = *(ulong *)(*(long *)(param_2 + 8) + uVar16 * 8);
          uVar8 = uVar16;
        } while (uVar9 == uVar5);
        uVar13 = 0xffffffff;
        if (uVar5 < uVar9) {
          uVar13 = 1;
        }
LAB_0011ed6c:
        if (0 < (long)uVar17) {
          return uVar13;
        }
      }
      else {
        lVar14 = uVar9 + uVar8;
        uVar7 = -uVar16;
        if (-1 < (long)uVar16) {
          uVar7 = uVar16;
        }
        lVar15 = uVar18 + uVar7;
        if (lVar15 + 1 < lVar14) {
          return uVar13;
        }
        if ((long)(uVar10 + lVar15) <= lVar14 + 1) {
          uVar16 = (lVar14 * 0x40 -
                   LZCOUNT(*(undefined8 *)(*(long *)(param_1 + 8) + uVar8 * 8 + -8))) -
                   LZCOUNT(uVar5);
          lVar6 = (lVar15 * 0x40 - LZCOUNT(*(undefined8 *)(*(long *)(param_2 + 8) + uVar7 * 8 + -8))
                  ) - LZCOUNT(uVar11);
          if (lVar6 + 1U < uVar16) {
            return uVar13;
          }
          if (uVar10 + lVar6 <= uVar16 + 1) {
            local_8 = 0;
            if (uVar12 == 1) {
              if ((ulong)(lVar15 * 8) < 0x7f01) {
                puVar2 = auStack_100 + (0x80 - (lVar15 * 8 + 0x1eU & 0xfffffffffffffff0));
              }
              else {
                puVar2 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
              }
              puVar19 = *(undefined1 **)(param_1 + 8);
              lVar14 = lVar14 + -1;
            }
            else {
              uVar16 = (lVar14 + lVar15) * 8;
              if (uVar16 < 0x7f01) {
                puVar19 = auStack_100 + (0x80 - (uVar16 + 0x1e & 0xfffffffffffffff0));
              }
              else {
                puVar19 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
              }
              puVar2 = puVar19 + lVar14 * 8;
              uVar3 = *(undefined8 *)(param_1 + 8);
              if ((long)uVar8 < (long)uVar9) {
                uVar4 = *(undefined8 *)(param_3 + 8);
                uVar16 = uVar9;
              }
              else {
                uVar4 = uVar3;
                uVar16 = uVar8;
                uVar3 = *(undefined8 *)(param_3 + 8);
                uVar8 = uVar9;
              }
              lVar6 = __gmpn_mul(puVar19,uVar4,uVar16,uVar3,uVar8);
              lVar14 = lVar14 - (ulong)(lVar6 == 0);
            }
            uVar3 = *(undefined8 *)(param_2 + 8);
            if ((long)uVar7 < (long)uVar18) {
              uVar4 = *(undefined8 *)(param_1 + 0x18);
              uVar16 = uVar18;
            }
            else {
              uVar4 = uVar3;
              uVar16 = uVar7;
              uVar3 = *(undefined8 *)(param_1 + 0x18);
              uVar7 = uVar18;
            }
            lVar6 = __gmpn_mul(puVar2,uVar4,uVar16,uVar3,uVar7);
            lVar15 = lVar15 - (ulong)(lVar6 == 0);
            if (lVar14 == lVar15) {
              do {
                lVar14 = lVar14 + -1;
                if (lVar14 < 0) {
                  uVar13 = 0;
                  goto LAB_0011ee84;
                }
              } while (*(ulong *)(puVar19 + lVar14 * 8) == *(ulong *)(puVar2 + lVar14 * 8));
              uVar13 = 0xffffffff;
              if (*(ulong *)(puVar2 + lVar14 * 8) < *(ulong *)(puVar19 + lVar14 * 8)) {
                uVar13 = 1;
              }
            }
            else {
              uVar13 = (int)lVar14 - (int)lVar15;
            }
LAB_0011ee84:
            if (local_8 != 0) {
              __gmp_tmp_reentrant_free();
            }
            if (-1 < (long)uVar17) {
              return uVar13;
            }
          }
        }
      }
      uVar13 = -uVar13;
    }
  }
  return uVar13;
}

