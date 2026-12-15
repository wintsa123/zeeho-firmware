// 功能：功能未能确认；可见对 LZCOUNT、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpz_n_pow_ui
// address: 0x11984c
// body: available
// range: 0x11984c-0x119cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_n_pow_ui(int *param_1,ulong *param_2,long param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ulong *puVar17;
  long lVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong auStack_4a0 [128];
  ulong local_28;
  long local_18;
  ulong local_10;
  ulong uStack_8;
  
  puVar6 = auStack_4a0 + 0x80;
  puVar5 = auStack_4a0 + 0x80;
  if (param_4 == 0) {
    **(undefined8 **)(param_1 + 2) = 1;
    param_1[1] = 1;
    return;
  }
  if (param_3 == 0) {
    param_1[1] = 0;
    return;
  }
  lVar18 = -param_3;
  if (-1 < param_3) {
    lVar18 = param_3;
  }
  uVar2 = 0;
  if (-1 >= param_3) {
    uVar2 = (uint)param_4 & 1;
  }
  lVar15 = 0;
  uVar8 = *param_2;
  puVar17 = param_2;
  while (uVar8 == 0) {
    lVar18 = lVar18 + -1;
    puVar17 = puVar17 + 1;
    lVar15 = param_4 + lVar15;
    uVar8 = *puVar17;
  }
  uVar13 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
  uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
  uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
  uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
  local_18 = 0;
  uVar19 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
  uVar8 = uVar8 >> (uVar19 & 0x3f);
  lVar15 = lVar15 + (uVar19 * param_4 >> 6);
  uVar13 = uVar19 * param_4 & 0x3f;
  local_28 = uVar13;
  if (lVar18 != 1) {
    if (lVar18 != 2) {
      if (*(ulong **)(param_1 + 2) == param_2 || (int)uVar19 != 0) {
        uVar8 = lVar18 * 8;
        if (uVar8 < 0x7f01) {
          lVar16 = -(uVar8 + 0x1e & 0xfffffffffffffff0);
          puVar5 = (ulong *)((long)auStack_4a0 + lVar16 + 0x400);
          puVar10 = (ulong *)((long)auStack_4a0 + lVar16 + 0x400);
        }
        else {
          puVar10 = (ulong *)__gmp_tmp_reentrant_alloc(&local_18,uVar8);
        }
        puVar6 = puVar5;
        if (uVar19 == 0) {
          __gmpn_copyi(puVar10,puVar17,lVar18);
          puVar17 = puVar10;
        }
        else {
          __gmpn_rshift(puVar10,puVar17,lVar18,uVar19);
          lVar18 = lVar18 - (ulong)(puVar10[lVar18 + -1] == 0);
          puVar17 = puVar10;
        }
      }
      uVar21 = 1;
      uVar19 = puVar17[lVar18 + -1];
      goto LAB_001199ac;
    }
    if (uVar19 != 0) {
      uVar8 = uVar8 | puVar17[1] << ((ulong)(0x40 - (int)uVar19) & 0x3f);
    }
    uVar19 = puVar17[1] >> (uVar19 & 0x3f);
    if (uVar19 != 0) {
      puVar17 = &local_10;
      uVar21 = 1;
      puVar6 = auStack_4a0 + 0x80;
      local_10 = uVar8;
      uStack_8 = uVar19;
      goto LAB_001199ac;
    }
  }
  uVar21 = 1;
  for (; uVar8 < 0x100000000; uVar8 = uVar8 * uVar8) {
    if ((param_4 & 1) != 0) {
      uVar21 = uVar21 * uVar8;
    }
    param_4 = param_4 >> 1;
    if (param_4 == 0) break;
  }
  if ((uVar13 != 0 && uVar21 != 1) &&
     (local_28._0_4_ = (int)uVar13, uVar3 = 0x40 - (int)local_28,
     uVar21 >> ((ulong)uVar3 & 0x3f) == 0)) {
    local_28 = 0;
    uVar21 = uVar21 << uVar13;
  }
  lVar18 = 1;
  puVar6 = auStack_4a0 + 0x80;
  uVar19 = uVar8;
LAB_001199ac:
  lVar16 = ((lVar18 * 0x40 - LZCOUNT(uVar19)) * param_4 >> 6) + 5;
  if ((long)*param_1 < lVar15 + lVar16) {
    lVar9 = __gmpz_realloc(param_1);
  }
  else {
    lVar9 = *(long *)(param_1 + 2);
  }
  if (lVar15 != 0) {
    lVar12 = 0;
    do {
      *(undefined8 *)(lVar9 + lVar12 * 8) = 0;
      lVar12 = lVar12 + 1;
    } while (lVar15 != lVar12);
  }
  puVar10 = (ulong *)(lVar9 + lVar15 * 8);
  if (param_4 == 0) {
    *(ulong *)(lVar9 + lVar15 * 8) = uVar21;
    lVar16 = 1;
  }
  else {
    if ((lVar18 < 2) || ((param_4 & 1) == 0)) {
      lVar16 = lVar16 >> 1;
    }
    if ((ulong)(lVar16 * 8) < 0x7f01) {
      puVar6 = (ulong *)((long)puVar6 + -(lVar16 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      puVar6 = (ulong *)__gmp_tmp_reentrant_alloc(&local_18);
    }
    uVar3 = 0x3e - (int)LZCOUNT(param_4);
    uVar8 = (ulong)uVar3;
    if (lVar18 == 1) {
      puVar17 = puVar6;
      if ((uVar3 & 1) != 0) {
        puVar17 = puVar10;
        puVar10 = puVar6;
      }
      lVar16 = 1;
      *puVar17 = uVar19;
      puVar6 = puVar10;
      while( true ) {
        puVar10 = puVar17;
        if ((int)uVar8 == -1) break;
        __gmpn_sqr(puVar6,puVar10,lVar16);
        lVar16 = lVar16 * 2 - (ulong)(puVar6[lVar16 * 2 + -1] == 0);
        if ((1L << (uVar8 & 0x3f) & param_4) != 0) {
          uVar13 = __gmpn_mul_1(puVar6,puVar6,lVar16,uVar19);
          puVar6[lVar16] = uVar13;
          if (uVar13 != 0) {
            lVar16 = lVar16 + 1;
          }
        }
        uVar8 = (ulong)((int)uVar8 - 1);
        puVar17 = puVar6;
        puVar6 = puVar10;
      }
      if (uVar21 != 1) {
        uVar8 = __gmpn_mul_1(puVar10,puVar10,lVar16,uVar21);
        puVar10[lVar16] = uVar8;
        if (uVar8 != 0) {
          lVar16 = lVar16 + 1;
        }
      }
    }
    else {
      uVar7 = 0;
      uVar13 = param_4;
      do {
        uVar11 = (uint)uVar13;
        uVar13 = uVar13 >> 5;
        uVar7 = uVar7 ^ (uint)(0x96696996L >> (uVar11 & 0x1f));
      } while (uVar13 != 0);
      puVar4 = puVar6;
      puVar20 = puVar10;
      if (((uVar3 ^ uVar7) & 1) == 0) {
        puVar4 = puVar10;
        puVar20 = puVar6;
      }
      puVar10 = puVar4;
      __gmpn_copyi(puVar10,puVar17,lVar18);
      lVar16 = lVar18;
      for (; (int)uVar8 != -1; uVar8 = (ulong)((int)uVar8 - 1)) {
        __gmpn_sqr(puVar20,puVar10,lVar16);
        lVar16 = lVar16 * 2 - (ulong)(puVar20[lVar16 * 2 + -1] == 0);
        puVar6 = puVar10;
        if ((1L << (uVar8 & 0x3f) & param_4) != 0) {
          lVar9 = __gmpn_mul(puVar10,puVar20,lVar16,puVar17,lVar18);
          lVar16 = lVar16 + (lVar18 - (ulong)(lVar9 == 0));
          puVar6 = puVar20;
          puVar20 = puVar10;
        }
        puVar10 = puVar20;
        puVar20 = puVar6;
      }
    }
  }
  if (local_18 != 0) {
    __gmp_tmp_reentrant_free();
  }
  if (local_28 != 0) {
    uVar8 = __gmpn_lshift(puVar10,puVar10,lVar16,local_28);
    puVar10[lVar16] = uVar8;
    if (uVar8 != 0) {
      lVar16 = lVar16 + 1;
    }
  }
  iVar14 = (int)lVar16 + (int)lVar15;
  iVar1 = -iVar14;
  if (uVar2 == 0) {
    iVar1 = iVar14;
  }
  param_1[1] = iVar1;
  return;
}

