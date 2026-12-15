// 功能：功能未能确认；可见对 __gmpz_realloc、LZCOUNT 的调用。
// rea decompile_all
// name: __gmpz_gcd
// address: 0x1162d4
// body: available
// range: 0x1162d4-0x116697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_gcd(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  ulong *puVar20;
  undefined1 auStack_100 [128];
  long local_8;
  
  puVar5 = auStack_100 + 0x80;
  iVar3 = param_3[1];
  iVar4 = param_2[1];
  iVar1 = -iVar3;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  puVar19 = *(ulong **)(param_3 + 2);
  lVar17 = (long)iVar1;
  if (iVar4 == 0) {
    param_1[1] = iVar1;
    if (param_3 == param_1) {
      return;
    }
    if (*param_1 < iVar1) {
      __gmpz_realloc(param_1,lVar17);
    }
    puVar15 = puVar19;
    lVar18 = lVar17;
  }
  else {
    iVar2 = -iVar4;
    if (-1 < iVar4) {
      iVar2 = iVar4;
    }
    puVar15 = *(ulong **)(param_2 + 2);
    lVar18 = (long)iVar2;
    if (iVar3 != 0) {
      if (iVar2 == 1) {
        param_1[1] = 1;
        uVar12 = *puVar15;
        puVar15 = puVar19;
        lVar18 = lVar17;
      }
      else {
        if (iVar1 != 1) {
          local_8 = 0;
          for (puVar20 = puVar15; uVar12 = *puVar20, uVar12 == 0; puVar20 = puVar20 + 1) {
          }
          uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          lVar13 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
          lVar16 = (long)puVar20 - (long)puVar15 >> 3;
          lVar18 = lVar18 - lVar16;
          uVar10 = (uint)lVar13;
          uVar12 = lVar18 * 8;
          if (uVar12 < 0x7f01) {
            lVar14 = -(uVar12 + 0x1e & 0xfffffffffffffff0);
            puVar5 = auStack_100 + lVar14 + 0x80;
            puVar8 = auStack_100 + lVar14 + 0x80;
          }
          else {
            puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar12);
          }
          if (lVar13 == 0) {
            __gmpn_copyi(puVar8,puVar20,lVar18);
          }
          else {
            __gmpn_rshift(puVar8,puVar20,lVar18,uVar10);
            lVar18 = lVar18 - (ulong)(*(long *)(puVar8 + (uVar12 - 8)) == 0);
          }
          for (; uVar12 = *puVar19, uVar12 == 0; puVar19 = puVar19 + 1) {
          }
          uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          lVar14 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
          uVar11 = (uint)lVar14;
          lVar13 = (long)puVar19 - *(long *)(param_3 + 2) >> 3;
          lVar17 = lVar17 - lVar13;
          uVar12 = lVar17 * 8;
          if (uVar12 < 0x7f01) {
            puVar6 = puVar5 + -(uVar12 + 0x1e & 0xfffffffffffffff0);
          }
          else {
            puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar12);
          }
          if (lVar14 == 0) {
            __gmpn_copyi(puVar6,puVar19,lVar17);
          }
          else {
            __gmpn_rshift(puVar6,puVar19,lVar17,uVar11);
            lVar17 = lVar17 - (ulong)(*(long *)(puVar6 + (uVar12 - 8)) == 0);
          }
          if (lVar16 <= lVar13) {
            if (lVar16 < lVar13) {
              lVar13 = lVar16;
              uVar11 = uVar10;
            }
            else {
              if (uVar10 < uVar11) {
                uVar11 = uVar10;
              }
              lVar13 = lVar16;
            }
          }
          if ((lVar18 < lVar17) ||
             ((lVar17 == lVar18 &&
              (*(ulong *)(puVar8 + lVar17 * 8 + -8) < *(ulong *)(puVar6 + lVar17 * 8 + -8))))) {
            puVar9 = puVar6;
            lVar16 = lVar17;
            lVar17 = lVar18;
          }
          else {
            puVar9 = puVar8;
            lVar16 = lVar18;
            puVar8 = puVar6;
          }
          lVar18 = __gmpn_gcd(puVar6,puVar9,lVar16,puVar8,lVar17);
          lVar17 = lVar13 + lVar18;
          if (uVar11 == 0) {
            if (*param_1 < lVar17) {
              __gmpz_realloc(param_1,lVar17);
            }
            lVar16 = *(long *)(param_1 + 2);
            if (lVar13 != 0) {
              lVar14 = 0;
              do {
                *(undefined8 *)(lVar16 + lVar14 * 8) = 0;
                lVar14 = lVar14 + 1;
              } while (lVar13 != lVar14);
            }
            __gmpn_copyi(lVar16 + lVar13 * 8,puVar6,lVar18);
          }
          else {
            if (*(ulong *)(puVar6 + lVar18 * 8 + -8) >> ((ulong)(0x40 - uVar11) & 0x3f) != 0) {
              lVar17 = lVar17 + 1;
            }
            if (*param_1 < lVar17) {
              __gmpz_realloc(param_1,lVar17);
            }
            lVar16 = *(long *)(param_1 + 2);
            if (lVar13 != 0) {
              lVar14 = 0;
              do {
                *(undefined8 *)(lVar16 + lVar14 * 8) = 0;
                lVar14 = lVar14 + 1;
              } while (lVar13 != lVar14);
            }
            lVar16 = lVar16 + lVar13 * 8;
            lVar13 = __gmpn_lshift(lVar16,puVar6,lVar18,uVar11);
            if (lVar13 != 0) {
              *(long *)(lVar16 + lVar18 * 8) = lVar13;
            }
          }
          param_1[1] = (int)lVar17;
          if (local_8 == 0) {
            return;
          }
          __gmp_tmp_reentrant_free();
          return;
        }
        uVar12 = *puVar19;
        param_1[1] = 1;
      }
      uVar7 = __gmpn_gcd_1(puVar15,lVar18,uVar12);
      **(undefined8 **)(param_1 + 2) = uVar7;
      return;
    }
    param_1[1] = iVar2;
    if (param_2 == param_1) {
      return;
    }
    if (*param_1 < iVar2) {
      __gmpz_realloc(param_1,lVar18);
    }
  }
  __gmpn_copyi(*(undefined8 *)(param_1 + 2),puVar15,lVar18);
  return;
}

