// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0011218c
// address: 0x11218c
// body: available
// range: 0x11218c-0x11255f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011218c(int *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  undefined8 auStack_4c0 [128];
  long local_30;
  long local_28;
  uint local_14;
  long local_8;
  
  puVar3 = auStack_4c0 + 0x80;
  uVar4 = ((param_2 >> 6) + 1) * 3;
  local_8 = 0;
  uVar9 = ((long)uVar4 >> 1) + 0x13;
  if (uVar4 < 0x2a) {
    uVar9 = 0x27;
  }
  if (param_3 < uVar9) {
    uVar9 = param_3;
  }
  uVar9 = (uVar9 + 1) * 8;
  if (uVar9 < 0x7f01) {
    lVar12 = -(uVar9 + 0x1e & 0xfffffffffffffff0);
    puVar3 = (undefined8 *)((long)auStack_4c0 + lVar12 + 0x400);
    puVar5 = (undefined8 *)((long)auStack_4c0 + lVar12 + 0x400);
  }
  else {
    puVar5 = (undefined8 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  local_14 = 8;
  while (*(ulong *)(__gmp_limbroots_table + (ulong)(local_14 - 1) * 8) < param_2) {
    local_14 = local_14 - 1;
  }
  uVar11 = 8;
  while (*(ulong *)(__gmp_limbroots_table + (ulong)(uVar11 - 1) * 8) < param_3) {
    uVar11 = uVar11 - 1;
  }
  local_28 = (param_2 - param_3) + 1;
  uVar9 = (ulong)uVar11;
  lVar16 = 1;
  local_30 = 0;
  lVar12 = 0x1a;
  *puVar5 = 1;
  lVar14 = 0x16;
  uVar4 = 0x335281867ec241ef;
  iVar2 = 1;
  while( true ) {
    iVar17 = (int)uVar9;
    *(ulong *)((long)puVar3 + -0xc0) = uVar4;
    uVar9 = (param_3 + 1) - lVar12;
    lVar15 = 1;
    if ((ulong)(long)iVar17 < uVar9) {
      uVar9 = (long)iVar17;
    }
    lVar13 = lVar12;
    while( true ) {
      lVar12 = lVar15 * 8;
      iVar17 = (int)uVar9;
      if (iVar17 == 0 || 0x13 < lVar15) break;
      uVar10 = (ulong)iVar17;
      uVar4 = (*(code *)(&PTR_LAB_001669a0)[iVar17 + -1])(lVar13);
      uVar9 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
      lVar14 = lVar14 + (byte)(&DAT_00149740)[iVar17 + -1] + uVar9;
      lVar6 = __gmpn_mul_1((undefined1 *)((long)puVar3 + -0xc0),(undefined1 *)((long)puVar3 + -0xc0)
                           ,lVar15,uVar4 >> (uVar9 & 0x3f));
      if (lVar6 != 0) {
        lVar15 = lVar15 + 1;
      }
      *(long *)((long)puVar3 + lVar12 + -0xc0) = lVar6;
      uVar9 = (param_3 + 1) - (lVar13 + uVar10);
      if (uVar10 < uVar9) {
        uVar9 = uVar10;
      }
      lVar13 = lVar13 + uVar10;
    }
    for (uVar11 = (int)lVar13 - iVar2; uVar11 != 0; uVar11 = uVar11 - uVar1) {
      uVar1 = uVar11;
      if ((int)local_14 < (int)uVar11) {
        uVar1 = local_14;
      }
      uVar10 = (*(code *)(&PTR_LAB_001669a0)[(int)(uVar1 - 1)])(local_28);
      uVar4 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
      local_28 = local_28 + (int)uVar1;
      local_30 = local_30 + (byte)(&DAT_00149740)[(int)(uVar1 - 1)] + uVar4;
      lVar7 = __gmpn_mul_1(puVar5,puVar5,lVar16,uVar10 >> (uVar4 & 0x3f));
      lVar6 = lVar16;
      if (lVar7 != 0) {
        lVar6 = lVar16 + 1;
      }
      puVar5[lVar16] = lVar7;
      lVar16 = lVar6;
    }
    uVar10 = *(ulong *)((long)puVar3 + -0xc0);
    uVar4 = (ulong)(byte)__gmp_binvert_limb_table[uVar10 >> 1 & 0x7f];
    if (*(ulong *)((long)puVar3 + lVar12 + -200) <= (ulong)puVar5[lVar16 + -1]) {
      lVar16 = lVar16 + 1;
    }
    lVar16 = lVar16 - lVar15;
    if (lVar16 < lVar15) {
      lVar15 = lVar16;
    }
    lVar12 = uVar4 * 2 - uVar4 * uVar4 * uVar10;
    lVar12 = lVar12 * 2 - lVar12 * lVar12 * uVar10;
    __gmpn_sbpi1_bdiv_q(puVar5,puVar5,lVar16,(undefined1 *)((long)puVar3 + -0xc0),lVar15,
                        -(lVar12 * 2 - lVar12 * lVar12 * uVar10));
    if (iVar17 == 0) break;
    lVar12 = lVar13 + iVar17;
    uVar4 = (*(code *)(&PTR_LAB_001669a0)[iVar17 + -1])(lVar13);
    uVar10 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
    uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
    uVar4 = uVar4 >> (uVar10 & 0x3f);
    lVar14 = lVar14 + (byte)(&DAT_00149740)[iVar17 + -1] + uVar10;
    iVar2 = (int)lVar13;
  }
  local_30._0_4_ = (int)local_30 - (int)lVar14;
  if ((int)local_30 != 0) {
    lVar12 = __gmpn_lshift(puVar5,puVar5,lVar16,(int)local_30);
    puVar5[lVar16] = lVar12;
    if (lVar12 != 0) {
      lVar16 = lVar16 + 1;
    }
  }
  lVar16 = lVar16 - (ulong)(puVar5[lVar16 + -1] == 0);
  if (*param_1 < lVar16) {
    uVar8 = __gmpz_realloc(param_1,lVar16);
  }
  else {
    uVar8 = *(undefined8 *)(param_1 + 2);
  }
  param_1[1] = (int)lVar16;
  __gmpn_copyi(uVar8,puVar5,lVar16);
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

