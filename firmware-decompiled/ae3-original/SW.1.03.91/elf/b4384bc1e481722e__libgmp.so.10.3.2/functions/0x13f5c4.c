// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpn_preinv_mu_div_qr
// address: 0x13f5c4
// body: available
// range: 0x13f5c4-0x13f96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_preinv_mu_div_qr
          (long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
          long param_7,long param_8,ulong *param_9)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong *puVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong extraout_x8;
  long *plVar14;
  ulong uVar15;
  undefined8 local_18;
  long local_8;
  
  param_4 = param_4 - param_6;
  param_3 = param_3 + param_4 * 8;
  plVar14 = (long *)(param_1 + param_4 * 8);
  lVar5 = param_6;
  do {
    lVar5 = lVar5 + -1;
    if (lVar5 < 0) goto LAB_0013f614;
    uVar11 = *(ulong *)(param_3 + lVar5 * 8);
    uVar15 = *(ulong *)(param_5 + lVar5 * 8);
  } while (uVar11 == uVar15);
  if (uVar11 < uVar15) {
    __gmpn_copyi(param_2,param_3,param_6);
    local_18 = 0;
  }
  else {
LAB_0013f614:
    __gmpn_sub_n(param_2,param_3,param_5,param_6);
    local_18 = 1;
  }
  local_8 = param_7;
LAB_0013f7d8:
  if (param_4 < 1) {
    return local_18;
  }
  if (param_4 < param_8) {
    local_8 = local_8 + (param_8 - param_4) * 8;
    param_8 = param_4;
  }
  plVar14 = plVar14 + -param_8;
  param_3 = param_3 + param_8 * -8;
  lVar3 = (param_6 - param_8) * 8;
  lVar5 = param_2 + lVar3;
  __gmpn_mul_n(param_9,lVar5,local_8,param_8);
  puVar1 = param_9 + param_8;
  lVar4 = __gmpn_add_n(plVar14,puVar1,lVar5,param_8);
  uVar15 = 0;
  if (lVar4 == 0) goto LAB_0013f704;
  pcVar10 = "cy == 0";
  uVar7 = 0x118;
  do {
    __gmp_assert_fail("mu_div_qr.c",uVar7,pcVar10);
    uVar15 = extraout_x8;
LAB_0013f704:
    param_4 = param_4 - param_8;
    if (param_8 < 0xd) {
      __gmpn_mul(param_9,param_5,param_6,plVar14,param_8);
      goto LAB_0013f728;
    }
    lVar4 = __gmpn_mulmod_bnm1_next_size(param_6 + 1);
    __gmpn_mulmod_bnm1(param_9,lVar4,param_5,param_6,plVar14,param_8,param_9 + lVar4);
    lVar13 = (param_8 + param_6) - lVar4;
    if (lVar13 < 1) goto LAB_0013f728;
    uVar11 = __gmpn_sub_n(param_9,param_9,param_2 + (param_6 - lVar13) * 8,lVar13);
    uVar12 = param_9[lVar13];
    param_9[lVar13] = uVar12 - uVar11;
    if (uVar12 < uVar11) {
      lVar6 = 1;
      do {
        if (lVar4 - lVar13 <= lVar6) {
          uVar15 = 1;
          break;
        }
        uVar11 = param_9[lVar13 + lVar6];
        param_9[lVar13 + lVar6] = uVar11 - 1;
        lVar6 = lVar6 + 1;
      } while (uVar11 == 0);
    }
    lVar4 = lVar4 - param_6;
    do {
      lVar4 = lVar4 + -1;
      if (lVar4 < 0) {
        uVar2 = 0;
        goto LAB_0013f8e4;
      }
      uVar12 = *(ulong *)(lVar5 + lVar4 * 8);
      uVar11 = (param_9 + param_6)[lVar4];
    } while (uVar12 == uVar11);
    uVar2 = 0xffffffff;
    if (uVar11 < uVar12) {
      uVar2 = 0;
    }
LAB_0013f8e4:
    if (uVar15 <= uVar2 >> 0x1f) break;
    pcVar10 = "cx >= cy";
    uVar7 = 300;
  } while( true );
  uVar15 = (uVar2 >> 0x1f) - uVar15;
  uVar11 = uVar15 + *param_9;
  *param_9 = uVar11;
  if (uVar11 < uVar15) {
    puVar9 = param_9;
    do {
      puVar9 = puVar9 + 1;
      uVar15 = *puVar9;
      *puVar9 = uVar15 + 1;
    } while (uVar15 + 1 == 0);
  }
LAB_0013f728:
  uVar15 = param_9[param_6];
  lVar5 = *(long *)(param_2 + lVar3);
  if (param_8 == param_6) {
    lVar3 = __gmpn_sub_n(param_2,param_3,param_9,param_8);
  }
  else {
    uVar7 = __gmpn_sub_n(param_9,param_3,param_9,param_8);
    lVar3 = __gmpn_sub_nc(puVar1,param_2,puVar1,param_6 - param_8,uVar7);
    __gmpn_copyi(param_2,param_9,param_6);
  }
  for (lVar3 = (lVar5 - uVar15) - lVar3; lVar3 != 0; lVar3 = lVar3 - lVar5) {
    plVar8 = plVar14;
    do {
      lVar5 = *plVar8;
      *plVar8 = lVar5 + 1;
      plVar8 = plVar8 + 1;
    } while (lVar5 + 1 == 0);
    lVar5 = __gmpn_sub_n(param_2,param_2,param_5,param_6);
  }
  lVar5 = param_6;
  do {
    lVar5 = lVar5 + -1;
    if (lVar5 < 0) goto LAB_0013f7b0;
    uVar11 = *(ulong *)(param_2 + lVar5 * 8);
    uVar15 = *(ulong *)(param_5 + lVar5 * 8);
  } while (uVar11 == uVar15);
  if (uVar15 < uVar11) {
LAB_0013f7b0:
    plVar8 = plVar14;
    do {
      lVar5 = *plVar8;
      *plVar8 = lVar5 + 1;
      plVar8 = plVar8 + 1;
    } while (lVar5 + 1 == 0);
    __gmpn_sub_n(param_2,param_2,param_5,param_6);
  }
  goto LAB_0013f7d8;
}

