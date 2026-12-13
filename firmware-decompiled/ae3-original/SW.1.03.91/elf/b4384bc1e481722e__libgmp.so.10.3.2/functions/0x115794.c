// 功能：功能未能确认；可见对 __gmpn_mul_1、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_prodlimbs
// address: 0x115794
// body: available
// range: 0x115794-0x11594f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpz_prodlimbs(int *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_100 [128];
  long local_28;
  undefined4 local_20 [2];
  undefined1 *local_18;
  undefined4 local_10 [2];
  undefined1 *local_8;
  
  if (param_3 < 0xe) {
    lVar9 = 1;
    lVar8 = 1;
    while( true ) {
      if (param_3 + -1 <= lVar9) break;
      lVar1 = lVar9 * 8;
      lVar9 = lVar9 + 1;
      lVar1 = __gmpn_mul_1(param_2,param_2,lVar8,*(undefined8 *)(param_2 + lVar1));
      *(long *)(param_2 + lVar8 * 8) = lVar1;
      if (lVar1 != 0) {
        lVar8 = lVar8 + 1;
      }
    }
    if (lVar8 < *param_1) {
      lVar1 = *(long *)(param_1 + 2);
    }
    else {
      lVar1 = __gmpz_realloc(param_1,lVar8 + 1);
    }
    lVar9 = __gmpn_mul_1(lVar1,param_2,lVar8,*(undefined8 *)(param_2 + lVar9 * 8));
    iVar6 = (int)lVar8;
    if (lVar9 != 0) {
      iVar6 = iVar6 + 1;
    }
    *(long *)(lVar1 + lVar8 * 8) = lVar9;
  }
  else {
    lVar9 = param_3 >> 1;
    local_28 = 0;
    param_3 = param_3 - lVar9;
    uVar7 = (undefined4)param_3;
    local_10[0] = uVar7;
    if ((ulong)(param_3 * 8) < 0x7f01) {
      local_8 = auStack_100 + (0x80 - (param_3 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      local_8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_28);
    }
    local_18 = (undefined1 *)(param_2 + lVar9 * 8);
    local_20[0] = uVar7;
    lVar1 = __gmpz_prodlimbs(local_10,local_18,param_3);
    lVar8 = __gmpz_prodlimbs(local_20,param_2,lVar9);
    lVar9 = lVar1 + lVar8;
    if (*param_1 < lVar9) {
      uVar2 = __gmpz_realloc(param_1,lVar9);
    }
    else {
      uVar2 = *(undefined8 *)(param_1 + 2);
    }
    if (lVar8 < lVar1) {
      puVar3 = local_8;
      lVar4 = lVar1;
      puVar5 = local_18;
    }
    else {
      puVar3 = local_18;
      lVar4 = lVar8;
      puVar5 = local_8;
      lVar8 = lVar1;
    }
    lVar8 = __gmpn_mul(uVar2,puVar3,lVar4,puVar5,lVar8);
    if (local_28 != 0) {
      __gmp_tmp_reentrant_free();
    }
    iVar6 = (int)lVar9 - (uint)(lVar8 == 0);
  }
  param_1[1] = iVar6;
  return (long)iVar6;
}

