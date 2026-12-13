// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmp_primesieve 的调用。
// rea decompile_all
// name: FUN_00112560
// address: 0x112560
// body: available
// range: 0x112560-0x112993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112560(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong *puVar5;
  bool bVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 auStack_d0 [128];
  long local_8;
  
  puVar4 = auStack_d0 + 0x80;
  uVar21 = param_2 - 5 | 1;
  local_8 = 0;
  uVar9 = (uVar21 / 0xc0 + 1) * 8;
  if (uVar9 < 0x7f01) {
    lVar7 = -(uVar9 + 0x1e & 0xfffffffffffffff0);
    puVar4 = auStack_d0 + lVar7 + 0x80;
    puVar8 = auStack_d0 + lVar7 + 0x80;
  }
  else {
    puVar8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  lVar7 = __gmp_primesieve(puVar8,param_2);
  uVar9 = 8;
  while (uVar14 = (ulong)((int)uVar9 - 1), *(ulong *)(__gmp_limbroots_table + uVar14 * 8) < param_2)
  {
    uVar9 = uVar14;
  }
  uVar14 = 0;
  if (uVar9 != 0) {
    uVar14 = (lVar7 + 1U) / uVar9;
  }
  uVar9 = (uVar14 + 1) * 8;
  if (uVar9 < 0x7f01) {
    puVar5 = (ulong *)(puVar4 + -(uVar9 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar5 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  uVar14 = param_2 - param_3;
  uVar9 = 0;
  if (param_2 != 0) {
    uVar9 = 0xffffffffffffffff / param_2;
  }
  uVar11 = uVar14 - (uVar14 >> 1 & 0x5555555555555555);
  uVar11 = (uVar11 >> 2 & 0x3333333333333333) + (uVar11 & 0x3333333333333333);
  uVar12 = param_3 - (param_3 >> 1 & 0x5555555555555555);
  uVar10 = uVar11 + (uVar11 >> 4) & 0xf0f0f0f0f0f0f0f;
  uVar10 = uVar10 + (uVar10 >> 8);
  uVar11 = (uVar12 >> 2 & 0x3333333333333333) + (uVar12 & 0x3333333333333333);
  uVar13 = param_2 - (param_2 >> 1 & 0x5555555555555555);
  uVar10 = uVar10 + (uVar10 >> 0x10);
  uVar12 = uVar11 + (uVar11 >> 4) & 0xf0f0f0f0f0f0f0f;
  uVar11 = (uVar13 >> 2 & 0x3333333333333333) + (uVar13 & 0x3333333333333333);
  uVar12 = uVar12 + (uVar12 >> 8);
  uVar11 = uVar11 + (uVar11 >> 4) & 0xf0f0f0f0f0f0f0f;
  uVar12 = uVar12 + (uVar12 >> 0x10);
  uVar11 = uVar11 + (uVar11 >> 8);
  uVar11 = uVar11 + (uVar11 >> 0x10);
  uVar11 = 1L << (((uVar10 + (uVar10 >> 0x20) & 0xff) - (uVar11 + (uVar11 >> 0x20) & 0xff)) +
                  (uVar12 + (uVar12 >> 0x20) & 0xff) & 0x3f);
  bVar6 = uVar9 < uVar11;
  if (bVar6) {
    *puVar5 = uVar11;
    uVar11 = 1;
  }
  uVar10 = (ulong)bVar6;
  uVar12 = 0;
  uVar13 = param_3;
  uVar15 = param_2;
  do {
    uVar12 = uVar13 % 3 + uVar12;
    uVar17 = uVar15 / 3;
    if (uVar15 % 3 < uVar12) {
      uVar11 = uVar11 * 3;
    }
    uVar12 = (ulong)(uVar15 % 3 < uVar12);
    uVar13 = uVar13 / 3;
    uVar15 = uVar17;
  } while (2 < uVar17);
  iVar16 = (int)LZCOUNT(param_2 - 1);
  uVar15 = 1;
  uVar12 = 0;
  lVar7 = 0;
  uVar13 = (((1L << ((ulong)(uint)(0x3f - iVar16 >> 1) & 0x3f)) +
            (1L << ((ulong)(uint)(0x3e - iVar16 >> 1) & 0x3f))) - 5U | 1) / 3;
  do {
    uVar12 = uVar12 + 1;
    if ((uVar15 & *(ulong *)(puVar8 + lVar7 * 8)) == 0) {
      uVar17 = uVar12 * 3 + (uVar12 & 1) + 1;
      if (uVar9 < uVar11) {
        puVar5[uVar10] = uVar11;
        uVar10 = uVar10 + 1;
        uVar11 = 1;
      }
      uVar19 = 0;
      uVar18 = param_3;
      uVar20 = param_2;
      do {
        uVar1 = 0;
        if (uVar17 != 0) {
          uVar1 = uVar18 / uVar17;
        }
        uVar19 = (uVar18 - uVar1 * uVar17) + uVar19;
        uVar2 = 0;
        if (uVar17 != 0) {
          uVar2 = uVar20 / uVar17;
        }
        uVar20 = uVar20 - uVar2 * uVar17;
        if (uVar20 < uVar19) {
          uVar11 = uVar11 * uVar17;
        }
        uVar19 = (ulong)(uVar20 < uVar19);
        uVar18 = uVar1;
        uVar20 = uVar2;
      } while (uVar17 <= uVar2);
    }
    lVar3 = (long)uVar15 >> 0x3f;
    uVar15 = -lVar3 | uVar15 << 1;
    lVar7 = lVar7 + -lVar3;
  } while (uVar12 <= uVar13);
  uVar12 = uVar13 + 1;
  uVar17 = 1L << ((uint)uVar12 & 0x3f);
  uVar15 = uVar12 >> 6;
  lVar7 = uVar13 * 3 + 6;
  do {
    uVar12 = uVar12 + 1;
    if ((uVar17 & *(ulong *)(puVar8 + uVar15 * 8)) == 0) {
      uVar13 = (uVar12 & 1) + 1 + lVar7;
      uVar19 = 0;
      if (uVar13 != 0) {
        uVar19 = param_2 / uVar13;
      }
      uVar18 = 0;
      if (uVar13 != 0) {
        uVar18 = param_3 / uVar13;
      }
      if (param_2 - uVar19 * uVar13 < param_3 - uVar18 * uVar13) {
        if (uVar9 * 2 < uVar11) {
          puVar5[uVar10] = uVar11;
          uVar10 = uVar10 + 1;
          uVar11 = uVar13;
        }
        else {
          uVar11 = uVar11 * uVar13;
        }
      }
    }
    lVar7 = lVar7 + 3;
    lVar3 = (long)uVar17 >> 0x3f;
    uVar17 = -lVar3 | uVar17 << 1;
    uVar15 = uVar15 + -lVar3;
  } while (uVar12 <= ((param_2 >> 1) - 5 | 1) / 3);
  uVar12 = (uVar14 - 5 | 1) / 3;
  uVar14 = uVar12 + 1;
  lVar7 = uVar12 * 3 + 6;
  uVar12 = uVar14 >> 6;
  uVar13 = 1L << ((uint)uVar14 & 0x3f);
  do {
    uVar14 = uVar14 + 1;
    uVar15 = uVar11;
    if ((uVar13 & *(ulong *)(puVar8 + uVar12 * 8)) == 0) {
      uVar15 = (uVar14 & 1) + 1 + lVar7;
      if ((uVar9 & 0x7fffffffffffffff) < uVar11) {
        puVar5[uVar10] = uVar11;
        uVar10 = uVar10 + 1;
      }
      else {
        uVar15 = uVar11 * uVar15;
      }
    }
    lVar7 = lVar7 + 3;
    lVar3 = (long)uVar13 >> 0x3f;
    uVar13 = -lVar3 | uVar13 << 1;
    uVar12 = uVar12 + -lVar3;
    uVar11 = uVar15;
  } while (uVar14 <= uVar21 / 3);
  if (uVar10 == 0) {
    **(ulong **)(param_1 + 8) = uVar15;
    *(undefined4 *)(param_1 + 4) = 1;
  }
  else {
    puVar5[uVar10] = uVar15;
    __gmpz_prodlimbs(param_1,puVar5,uVar10 + 1);
  }
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

