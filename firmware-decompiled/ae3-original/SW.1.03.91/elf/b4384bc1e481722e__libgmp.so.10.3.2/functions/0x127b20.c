// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: FUN_00127b20
// address: 0x127b20
// body: available
// range: 0x127b20-0x127f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00127b20(long *param_1,undefined1 *param_2,long param_3,int param_4,uint param_5)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long *plVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined1 auStack_130 [128];
  long local_8;
  
  lVar17 = (param_3 + -1) / 2;
  local_8 = 0;
  uVar19 = (ulong)param_5;
  lVar18 = param_3 - lVar17;
  uVar14 = (lVar17 + param_3 * 2 + 4) * 8;
  if (uVar14 < 0x7f01) {
    puVar11 = auStack_130 + (0x80 - (uVar14 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar11 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  lVar8 = (param_3 + 2) * 8;
  puVar2 = puVar11 + lVar8 + -8;
  if (param_4 == 0) {
    __gmpn_copyi(puVar2,param_2 + (lVar17 - uVar19) * 8 + -8);
  }
  else {
    uVar14 = (ulong)((long)(ulong)(param_5 + 1) < lVar17);
    __gmpn_lshift(puVar2 + uVar14 * -8,param_2 + ((lVar17 - uVar14) - uVar19) * 8 + -8,
                  uVar14 + param_3 + lVar18 + 1,param_4 << 1);
  }
  plVar13 = param_1 + lVar17;
  lVar1 = lVar17 * 8 + 8;
  lVar9 = FUN_00127828(plVar13,puVar2 + lVar1,lVar18,0,puVar11);
  if (lVar9 != 0) {
    __gmpn_sub_n(puVar2 + lVar1,puVar2 + lVar1,plVar13,lVar18);
  }
  lVar10 = (param_3 + 1) * 8;
  puVar3 = puVar2 + lVar10;
  FUN_00127694(puVar3,puVar2,param_3 + 1,plVar13,lVar18,puVar11);
  lVar20 = *(long *)(puVar3 + lVar1);
  if (1 < (ulong)(lVar9 + lVar20)) {
    lVar18 = 0;
    do {
      param_1[lVar18] = -1;
      lVar18 = lVar18 + 1;
    } while (lVar17 != lVar18);
    goto LAB_00127c90;
  }
  __gmpn_rshift(param_1,puVar3 + 8,lVar17,1);
  param_1[lVar17 + -1] = param_1[lVar17 + -1] | lVar9 + lVar20 << 0x3f;
  if ((0xffffffffffffffffU >> ((ulong)(((0x40 >> (param_5 & 0x1f)) - param_4) - 1) & 0x3f) &
      *(ulong *)(puVar3 + 8)) != 0 || *(ulong *)(puVar2 + lVar10) >> 3 != 0) goto LAB_00127c90;
  __gmpn_mul(puVar11,plVar13,lVar18,puVar3 + 8,lVar17 + 1);
  lVar9 = (lVar18 + 1) * 8;
  puVar3 = puVar11 + lVar8;
  uVar14 = __gmpn_sub_n(puVar3,puVar3,puVar11,lVar18);
  uVar15 = *(ulong *)(puVar2 + lVar9);
  plVar4 = (long *)(puVar2 + lVar9);
  *(ulong *)(puVar2 + lVar9) = uVar15 - uVar14;
  if (uVar15 < uVar14) {
    plVar12 = plVar4;
    do {
      plVar12 = plVar12 + 1;
      lVar8 = *plVar12;
      *plVar12 = lVar8 + -1;
    } while (lVar8 == 0);
  }
  lVar8 = lVar17;
  do {
    lVar8 = lVar8 + -1;
    if (lVar8 < 0) goto LAB_00127db4;
  } while (plVar4[lVar8] == *(ulong *)(puVar11 + lVar8 * 8 + lVar9 + -8));
  if ((ulong)plVar4[lVar8] < *(ulong *)(puVar11 + lVar8 * 8 + lVar9 + -8)) {
    uVar14 = __gmpn_addmul_1(puVar3,plVar13,lVar18,2);
    lVar8 = *(long *)(puVar2 + lVar9);
    *(ulong *)(puVar2 + lVar9) = uVar14 + lVar8;
    if (uVar14 + lVar8 < uVar14) {
      lVar8 = 1;
      do {
        if (lVar17 <= lVar8) break;
        lVar9 = plVar4[lVar8];
        plVar4[lVar8] = lVar9 + 1;
        lVar8 = lVar8 + 1;
      } while (lVar9 + 1 == 0);
    }
    plVar13 = param_1;
    do {
      lVar8 = *plVar13;
      *plVar13 = lVar8 + -1;
      plVar13 = plVar13 + 1;
    } while (lVar8 == 0);
  }
LAB_00127db4:
  lVar18 = lVar18 - lVar17;
  do {
    lVar18 = lVar18 + -1;
    if (*(long *)(puVar2 + lVar1 + lVar18 * 8) != 0) goto LAB_00127c90;
  } while (lVar18 != 0);
  __gmpn_sqr(puVar11,param_1,lVar17);
  lVar18 = lVar17;
  do {
    lVar18 = lVar18 + -1;
    if (lVar18 < 0) {
      if (param_4 != 0) {
        __gmpn_lshift(puVar2,param_2,lVar17,param_4 << 1);
        param_2 = puVar2;
      }
      lVar17 = lVar17 - uVar19;
      goto LAB_00127e20;
    }
    bVar5 = *(ulong *)(puVar11 + lVar18 * 8 + lVar17 * 8) <= *(ulong *)(puVar3 + lVar18 * 8);
    bVar6 = false;
  } while (*(ulong *)(puVar3 + lVar18 * 8) == *(ulong *)(puVar11 + lVar18 * 8 + lVar17 * 8));
  goto LAB_00127f18;
  while( true ) {
    bVar5 = *(ulong *)(puVar11 + lVar17 * 8 + uVar19 * 8) <= *(ulong *)(param_2 + lVar17 * 8);
    bVar6 = *(ulong *)(param_2 + lVar17 * 8) == *(ulong *)(puVar11 + lVar17 * 8 + uVar19 * 8);
    if (!bVar6) break;
LAB_00127e20:
    lVar17 = lVar17 + -1;
    if (lVar17 < 0) {
      uVar16 = 0;
      goto LAB_00127e2c;
    }
  }
LAB_00127f18:
  if (!bVar5 || bVar6) {
    plVar13 = param_1;
    do {
      lVar17 = *plVar13;
      *plVar13 = lVar17 + -1;
      plVar13 = plVar13 + 1;
    } while (lVar17 == 0);
  }
LAB_00127c90:
  uVar16 = 1;
LAB_00127e2c:
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  if (param_4 != 0 || param_5 != 0) {
    iVar7 = 0;
    if (param_5 != 0) {
      iVar7 = 0x20;
    }
    __gmpn_rshift(param_1,param_1,param_3,iVar7 + param_4);
  }
  return uVar16;
}

