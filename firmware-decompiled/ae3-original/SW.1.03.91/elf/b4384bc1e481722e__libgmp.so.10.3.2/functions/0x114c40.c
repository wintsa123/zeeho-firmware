// 功能：功能未能确认；可见对 __gmpn_gcd_1、__gmpz_fac_ui 的调用。
// rea decompile_all
// name: __gmpz_mfac_uiui
// address: 0x114c40
// body: available
// range: 0x114c40-0x114f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_mfac_uiui(int *param_1,ulong param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_f0 [128];
  ulong local_28;
  undefined1 auStack_20 [16];
  long local_10 [2];
  
  if (param_2 - 3 < param_3 - 1 || param_2 < 3) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    **(ulong **)(param_1 + 2) = param_2;
    param_1[1] = 1;
    return;
  }
  local_28 = param_2;
  uVar3 = __gmpn_gcd_1(&local_28,1);
  if (uVar3 < 2) {
    if (param_3 < 3) {
      if (param_3 != 1) goto LAB_00114e88;
LAB_00114e7c:
      if (uVar3 != 2) {
        __gmpz_fac_ui(param_1,param_2);
        return;
      }
      param_2 = param_2 << 1;
LAB_00114e88:
      __gmpz_2fac_ui(param_1,param_2);
      return;
    }
    local_28 = 0;
    if (param_3 != 0) {
      local_28 = param_2 / param_3;
    }
    uVar10 = param_2 - param_3;
    local_10[0] = 0;
    local_28 = local_28 + 1;
    uVar5 = 8;
    while (uVar9 = (ulong)((int)uVar5 - 1), *(ulong *)(__gmp_limbroots_table + uVar9 * 8) < uVar10)
    {
      uVar5 = uVar9;
    }
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = local_28 / uVar5;
    }
    uVar5 = (uVar9 + 2) * 8;
    if (0x7f00 < uVar5) {
      puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(local_10);
      goto LAB_00114d5c;
    }
    puVar4 = auStack_f0 + (0x80 - (uVar5 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = param_3 / uVar3;
    }
    uVar10 = 0;
    if (uVar3 != 0) {
      uVar10 = param_2 / uVar3;
    }
    param_2 = uVar10;
    if (uVar5 < 3) {
      if (uVar5 == 1) {
        if (uVar3 < 3) goto LAB_00114e7c;
        __gmpz_init(auStack_20);
        __gmpz_fac_ui(auStack_20,uVar10);
        uVar5 = uVar10;
      }
      else {
        __gmpz_init(auStack_20);
        uVar5 = (uVar10 >> 1) + 1;
        __gmpz_2fac_ui(auStack_20,uVar10);
      }
      local_28 = uVar5;
      goto LAB_00114ec0;
    }
    local_28 = 0;
    if (uVar5 != 0) {
      local_28 = uVar10 / uVar5;
    }
    uVar10 = uVar10 - uVar5;
    local_28 = local_28 + 1;
    uVar9 = 8;
    while (uVar8 = (ulong)((int)uVar9 - 1), *(ulong *)(__gmp_limbroots_table + uVar8 * 8) < uVar10)
    {
      uVar9 = uVar8;
    }
    uVar8 = 0;
    if (uVar9 != 0) {
      uVar8 = local_28 / uVar9;
    }
    param_3 = uVar5;
    if ((ulong)(long)*param_1 < uVar8 + 2) {
      puVar4 = (undefined1 *)__gmpz_realloc(param_1);
LAB_00114d5c:
    }
    else {
      puVar4 = *(undefined1 **)(param_1 + 2);
    }
  }
  uVar5 = uVar10;
  lVar7 = 0;
  while( true ) {
    lVar6 = lVar7 + 1;
    if (uVar5 <= param_3) break;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar10;
    if (SUB168(auVar1 * auVar2,8) == 0) {
      lVar6 = lVar7;
      param_2 = param_2 * uVar5;
    }
    else {
      *(ulong *)(puVar4 + lVar7 * 8) = param_2;
      param_2 = uVar5;
    }
    uVar5 = uVar5 - param_3;
    lVar7 = lVar6;
  }
  *(ulong *)(puVar4 + lVar7 * 8) = uVar5;
  *(ulong *)(puVar4 + lVar6 * 8) = param_2;
  if (uVar3 < 2) {
    __gmpz_prodlimbs(param_1,puVar4,lVar7 + 2);
    if (local_10[0] == 0) {
      return;
    }
    __gmp_tmp_reentrant_free();
    return;
  }
  __gmpz_init(auStack_20);
  __gmpz_prodlimbs(auStack_20,puVar4,lVar7 + 2);
LAB_00114ec0:
  __gmpz_init(local_10);
  __gmpz_ui_pow_ui(local_10,uVar3,local_28);
  __gmpz_mul(param_1,local_10,auStack_20);
  __gmpz_clear(local_10);
  __gmpz_clear(auStack_20);
  return;
}

