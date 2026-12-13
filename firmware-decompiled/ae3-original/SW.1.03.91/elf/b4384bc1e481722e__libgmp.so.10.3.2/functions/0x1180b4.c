// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_modexact_1c_odd 的调用。
// rea decompile_all
// name: __gmpz_jacobi
// address: 0x1180b4
// body: available
// range: 0x1180b4-0x118407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __gmpz_jacobi(long param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  undefined8 auStack_480 [128];
  long local_8;
  
  lVar7 = (long)*(int *)(param_2 + 4);
  puVar13 = *(ulong **)(param_1 + 8);
  lVar9 = (long)*(int *)(param_1 + 4);
  uVar10 = *puVar13;
  if (lVar7 == 0) {
    if (lVar9 != 1 && lVar9 != -1) {
      return 0;
    }
LAB_001180f4:
    return (uint)(uVar10 == 1);
  }
  puVar15 = *(ulong **)(param_2 + 8);
  uVar6 = *puVar15;
  if (lVar9 == 0) {
    uVar10 = uVar6;
    if (lVar7 != 1 && lVar7 != -1) {
      return 0;
    }
    goto LAB_001180f4;
  }
  if (((uVar10 | uVar6) & 1) == 0) {
    return 0;
  }
  if (lVar7 < 0) {
    lVar7 = -lVar7;
    uVar11 = (ulong)(*(int *)(param_1 + 4) >> 0x1f & 2);
  }
  else {
    uVar11 = 0;
  }
  while (uVar6 == 0) {
    lVar7 = lVar7 + -1;
    puVar15 = puVar15 + 1;
    uVar6 = *puVar15;
  }
  uVar3 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
  uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
  uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar3 = LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
  uVar6 = uVar6 >> (uVar3 & 0x3f);
  if ((int)uVar3 != 0 && 1 < lVar7) {
    uVar6 = uVar6 | puVar15[1] << ((ulong)(0x40 - (int)uVar3) & 0x3f);
    if ((lVar7 == 2) && (puVar15[1] >> (uVar3 & 0x3f) == 0)) {
      lVar7 = 1;
    }
  }
  if (lVar9 < 0) {
    uVar11 = (ulong)((uint)uVar11 ^ (uint)uVar6);
    lVar9 = -lVar9;
  }
  while (uVar10 == 0) {
    lVar9 = lVar9 + -1;
    puVar13 = puVar13 + 1;
    uVar10 = *puVar13;
  }
  uVar5 = uVar6;
  lVar8 = lVar7;
  puVar14 = puVar13;
  if (lVar9 < lVar7) {
    uVar3 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar3 = LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
    uVar5 = uVar10 >> (uVar3 & 0x3f);
    lVar8 = lVar9;
    if ((int)uVar3 != 0 && 1 < lVar9) {
      uVar5 = uVar5 | puVar13[1] << ((ulong)(0x40 - (int)uVar3) & 0x3f);
      if (lVar9 == 2) {
        if (puVar13[1] >> (uVar3 & 0x3f) == 0) {
          lVar9 = 1;
        }
        lVar8 = lVar9;
      }
    }
    uVar11 = (ulong)((uint)uVar11 ^ (uint)uVar6 & (uint)uVar5);
    lVar9 = lVar7;
    uVar10 = uVar6;
    puVar14 = puVar15;
    puVar15 = puVar13;
  }
  iVar12 = (int)uVar3;
  if (lVar8 == 1) {
    uVar2 = ((uint)(uVar10 >> 1) ^ (uint)uVar10) & iVar12 << 1 ^ (uint)uVar11;
    if (uVar5 == 1) {
      return 1 - (uVar2 & 2);
    }
    if (1 < lVar9) {
      if (lVar9 < 0x1e) {
        uVar2 = uVar2 ^ (uint)uVar5;
        uVar10 = __gmpn_modexact_1c_odd(puVar14,lVar9,uVar5,0);
      }
      else {
        uVar10 = __gmpn_mod_1(puVar14,lVar9,uVar5);
      }
    }
    uVar2 = __gmpn_jacobi_base(uVar10,uVar5,uVar2);
    return uVar2;
  }
  local_8 = 0;
  if (lVar9 < lVar8 * 2) {
    if ((ulong)(lVar8 * 0x10) < 0x7f01) {
      uVar6 = lVar8 * 0x10 + 0x10;
      goto LAB_001182f4;
    }
  }
  else {
    uVar6 = (lVar9 + 1) * 8;
    if (uVar6 < 0x7f01) {
      uVar6 = uVar6 + 0x1e & 0xfffffffffffffff0;
LAB_001182f4:
      puVar4 = (undefined8 *)((long)auStack_480 + (0x400 - uVar6));
      goto LAB_001182fc;
    }
  }
  puVar4 = (undefined8 *)__gmp_tmp_reentrant_alloc(&local_8);
LAB_001182fc:
  puVar1 = puVar4 + lVar8;
  if (lVar8 < lVar9) {
    __gmpn_tdiv_qr(puVar1,puVar4,0,puVar14,lVar9,puVar15,lVar8);
  }
  else {
    __gmpn_copyi(puVar4,puVar14,lVar8);
  }
  if (iVar12 == 0) {
    __gmpn_copyi(puVar1,puVar15,lVar8);
  }
  else {
    __gmpn_rshift(puVar1,puVar15,lVar8,uVar3);
    uVar11 = (ulong)((uint)uVar11 ^ ((uint)(uVar10 >> 1) ^ (uint)uVar10) & iVar12 << 1);
    lVar8 = lVar8 - (ulong)(puVar4[lVar8 + -1] == 0 && puVar1[lVar8 + -1] == 0);
  }
  uVar2 = __gmpn_jacobi_n(puVar4,puVar1,lVar8,
                          (((uint)*puVar4 & 3) << 2 | (uint)uVar5 & 2) + ((uint)(uVar11 >> 1) & 1));
  if (local_8 == 0) {
    return uVar2;
  }
  __gmp_tmp_reentrant_free();
  return uVar2;
}

