// 功能：功能未能确认；可见对 LZCOUNT、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_get_str
// address: 0x1286c4
// body: available
// range: 0x1286c4-0x128a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_get_str(byte *param_1,uint param_2,long param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  byte bVar6;
  long **pplVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *extraout_x1;
  ulong uVar14;
  int iVar15;
  byte *pbVar16;
  ulong *puVar17;
  ulong extraout_x9;
  long *extraout_x10;
  long *plVar18;
  long **pplVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long *plVar24;
  long local_c10;
  long local_c08;
  long local_c00 [59];
  undefined1 auStack_a28 [40];
  long *local_a00;
  undefined8 uStack_9f8;
  undefined8 local_9f0;
  ulong uStack_9e8;
  uint local_9e0;
  long *local_9d8;
  undefined8 local_9d0;
  undefined8 local_9c8;
  ulong local_9c0;
  uint local_9b8;
  ulong local_9b0 [310];
  
  if (param_4 == 0) {
    *param_1 = 0;
    lVar21 = 1;
  }
  else if ((param_2 - 1 & param_2) == 0) {
    uVar14 = *(ulong *)(param_3 + param_4 * 8 + -8);
    uVar11 = param_4 * 0x40 - LZCOUNT(uVar14);
    uVar5 = (uint)*(undefined8 *)(__gmpn_bases + (long)(int)param_2 * 0x28 + 0x18);
    iVar15 = 0;
    if ((long)(int)uVar5 != 0) {
      iVar15 = (int)(uVar11 / (ulong)(long)(int)uVar5);
    }
    iVar15 = (int)uVar11 - iVar15 * uVar5;
    if (iVar15 != 0) {
      uVar11 = uVar11 + (long)(int)(uVar5 - iVar15);
    }
    param_4 = param_4 + -1;
    bVar6 = (char)(1 << (ulong)(uVar5 & 0x1f)) - 1;
    uVar11 = (ulong)(uint)((int)uVar11 + (int)param_4 * -0x40);
    pbVar16 = param_1;
    while( true ) {
      while( true ) {
        uVar2 = (int)uVar11 - uVar5;
        uVar11 = (ulong)uVar2;
        if ((int)uVar2 < 0) break;
        *pbVar16 = bVar6 & (byte)(uVar14 >> (uVar11 & 0x3f));
        pbVar16 = pbVar16 + 1;
      }
      param_4 = param_4 + -1;
      if (param_4 < 0) break;
      uVar11 = (ulong)(uVar2 + 0x40);
      lVar21 = uVar14 << ((ulong)-uVar2 & 0x3f);
      uVar14 = *(ulong *)(param_3 + param_4 * 8);
      *pbVar16 = (byte)(uVar14 >> (uVar11 & 0x3f)) | (byte)lVar21 & bVar6;
      pbVar16 = pbVar16 + 1;
    }
    lVar21 = (long)pbVar16 - (long)param_1;
  }
  else if (param_4 < 0x16) {
    lVar21 = FUN_00128314(param_1,0,param_3,param_4,param_2);
    lVar21 = lVar21 - (long)param_1;
  }
  else {
    lVar22 = (param_4 + 0x80) * 8;
    local_c08 = 0;
    plVar8 = (long *)__gmp_tmp_reentrant_alloc(&local_c08,lVar22);
    lVar21 = 0;
    lVar12 = (long)(int)param_2 * 0x28;
    uVar14 = (ulong)*(int *)(__gmpn_bases + lVar12);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulong *)(__gmpn_bases + lVar12 + 8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_4 << 6;
    local_c10 = *(long *)(__gmpn_bases + lVar12 + 0x18);
    uVar11 = 0;
    if (uVar14 != 0) {
      uVar11 = SUB168(auVar3 * auVar4,8) / uVar14;
    }
    for (lVar12 = uVar11 + 1; lVar12 != 1; lVar12 = lVar12 + 1 >> 1) {
      local_c00[lVar21] = lVar12;
      lVar21 = lVar21 + 1;
    }
    *plVar8 = local_c10;
    plVar13 = &local_c10;
    local_c00[lVar21] = 1;
    local_9f0 = 0;
    local_9c8 = 0;
    puVar17 = local_9b0;
    uVar23 = 0;
    lVar10 = 1;
    uVar20 = 1;
    uStack_9f8 = 1;
    local_9d0 = 1;
    uVar11 = uVar14;
    plVar24 = plVar8 + 2;
    local_a00 = plVar13;
    uStack_9e8 = uVar14;
    local_9e0 = param_2;
    local_9d8 = plVar8;
    local_9c0 = uVar14;
    local_9b8 = param_2;
    for (lVar12 = 2; lVar12 < lVar21; lVar12 = lVar12 + 1) {
      plVar18 = plVar24 + (uVar20 + 1) * 2;
      if (plVar8 + param_4 + 0x80 <= plVar18) {
        __gmp_assert_fail("get_str.c",0x1e9,"powtab_mem_ptr < powtab_mem + ((un) + 2 * 64)");
        plVar13 = extraout_x1;
        uVar11 = extraout_x9;
        plVar18 = extraout_x10;
      }
      __gmpn_sqr(plVar24,plVar13,uVar20);
      lVar1 = lVar10 * 2 + 1;
      uVar20 = uVar20 * 2 - (ulong)(plVar18[-3] == 0);
      uVar11 = uVar11 * 2;
      lVar10 = lVar10 * 2;
      if (lVar1 < local_c00[lVar21 - lVar12]) {
        uVar11 = uVar11 + uVar14;
        lVar10 = __gmpn_mul_1(plVar24,plVar24,uVar20,local_c10);
        plVar24[uVar20] = lVar10;
        if (lVar10 != 0) {
          uVar20 = uVar20 + 1;
        }
        lVar10 = lVar1;
      }
      lVar1 = uVar20 + uVar23 * 2;
      for (plVar13 = plVar24; uVar23 = lVar1 - uVar20, *plVar13 == 0; plVar13 = plVar13 + 1) {
        uVar20 = uVar20 - 1;
      }
      *puVar17 = (ulong)plVar13;
      puVar17[1] = uVar20;
      puVar17[2] = uVar23;
      puVar17[3] = uVar11;
      *(uint *)(puVar17 + 4) = param_2;
      puVar17 = puVar17 + 5;
      plVar24 = plVar18;
    }
    pplVar7 = &local_a00;
    for (lVar12 = 1; pplVar19 = pplVar7 + 5, lVar12 < lVar21; lVar12 = lVar12 + 1) {
      plVar13 = *pplVar19;
      plVar8 = pplVar7[6];
      lVar10 = __gmpn_mul_1(plVar13,plVar13,plVar8,local_c10);
      plVar13[(long)plVar8] = lVar10;
      if (lVar10 != 0) {
        plVar8 = (long *)((long)plVar8 + 1);
      }
      if (*plVar13 == 0) {
        plVar8 = (long *)((long)plVar8 + -1);
        *pplVar19 = plVar13 + 1;
        pplVar7[7] = (long *)((long)pplVar7[7] + 1);
      }
      pplVar7[6] = plVar8;
      pplVar7[8] = (long *)((long)pplVar7[8] + uVar14);
      pplVar7 = pplVar19;
    }
    uVar9 = __gmp_tmp_reentrant_alloc(&local_c08,lVar22 + -0x200);
    lVar21 = FUN_00128588(param_1,0,param_3,param_4,auStack_a28 + (long)(int)lVar12 * 0x28,uVar9);
    lVar21 = lVar21 - (long)param_1;
    if (local_c08 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return lVar21;
}

