// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_powlo 的调用。
// rea decompile_all
// name: __gmpn_broot_invm1
// address: 0x142390
// body: available
// range: 0x142390-0x14264f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_broot_invm1(long *param_1,long *param_2,long param_3,ulong param_4)

{
  long *plVar1;
  undefined1 *puVar2;
  uint uVar3;
  long *plVar4;
  undefined1 *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long alStack_8a0 [128];
  long local_418;
  long local_410;
  long local_408;
  long local_400 [128];
  
  plVar4 = alStack_8a0 + 0x80;
  local_408 = 0;
  if ((ulong)(param_3 * 0x20) < 0x7f01) {
    lVar13 = -(param_3 * 0x20 + 0x10U);
    plVar4 = (long *)((long)alStack_8a0 + lVar13 + 0x400);
    plVar7 = (long *)((long)alStack_8a0 + lVar13 + 0x400);
  }
  else {
    plVar7 = (long *)__gmp_tmp_reentrant_alloc(&local_408);
  }
  local_418 = param_4 - 1;
  plVar1 = plVar7 + param_3;
  __gmpn_powlo(plVar7,param_2,&local_418,1,param_3,plVar1);
  uVar9 = param_4 >> 1;
  lVar8 = *plVar7;
  uVar12 = (ulong)(byte)__gmp_binvert_limb_table[uVar9 & 0x7f];
  lVar13 = uVar12 * 2 - uVar12 * uVar12 * param_4;
  lVar13 = lVar13 * 2 - lVar13 * lVar13 * param_4;
  lVar14 = lVar13 * 2 - lVar13 * lVar13 * param_4;
  lVar13 = ((*param_2 << 2 ^ *param_2 << 1) & (param_4 & 2) << 2) + 1;
  lVar10 = lVar14 * lVar13;
  lVar6 = FUN_0014236c(lVar13,param_4 & 0x7f);
  lVar13 = param_4 + 1;
  lVar10 = (lVar13 - lVar8 * lVar6) * lVar10;
  lVar6 = FUN_0014236c(lVar10,param_4 & 0x7fff);
  lVar10 = (lVar13 - lVar8 * lVar6) * lVar14 * lVar10;
  lVar6 = FUN_0014236c(lVar10,param_4);
  lVar10 = (lVar13 - lVar8 * lVar6) * lVar14 * lVar10;
  lVar6 = FUN_0014236c(lVar10,param_4);
  *param_1 = (lVar13 - lVar8 * lVar6) * lVar14 * lVar10;
  if (param_3 != 1) {
    local_410 = uVar9 + 1;
    if (param_3 * 0x10 + 8U < 0x7f01) {
      puVar5 = (undefined1 *)((long)plVar4 + -(param_3 * 0x10 + 0x20));
    }
    else {
      puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_408);
    }
    puVar2 = puVar5 + param_3 * 8;
    uVar9 = 0;
    for (; uVar12 = uVar9 & 0xffffffff, 1 < param_3; param_3 = param_3 + 1 >> 1) {
      local_400[uVar9] = param_3;
      uVar9 = uVar9 + 1;
    }
    lVar13 = 1;
    while( true ) {
      uVar3 = (int)uVar12 - 1;
      uVar12 = (ulong)uVar3;
      if (uVar3 == 0xffffffff) break;
      __gmpn_sqr(puVar2,param_1,lVar13);
      lVar8 = local_400[uVar3];
      __gmpn_powlo(puVar5,puVar2,&local_410,1,lVar8,plVar1);
      __gmpn_mullo_n(puVar2,puVar5,plVar7,lVar8);
      lVar6 = lVar8 - lVar13;
      plVar11 = param_1 + lVar13;
      __gmpn_pi1_bdiv_q_1(plVar11,puVar2 + lVar13 * 8,lVar6,param_4,lVar14,0);
      while( true ) {
        lVar6 = lVar6 + -1;
        if (*plVar11 != 0) break;
        if (lVar6 == 0) goto LAB_00142618;
        plVar11 = plVar11 + 1;
      }
      *plVar11 = -*plVar11;
      if (lVar6 != 0) {
        __gmpn_com(plVar11 + 1,plVar11 + 1,lVar6);
      }
LAB_00142618:
      lVar13 = lVar8;
    }
  }
  if (local_408 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

