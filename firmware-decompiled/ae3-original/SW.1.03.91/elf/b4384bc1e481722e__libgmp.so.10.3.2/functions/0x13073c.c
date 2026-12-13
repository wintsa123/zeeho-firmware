// 功能：功能未能确认；可见对 __gmpn_mullo_basecase、__gmpn_sqrlo_basecase 的调用。
// rea decompile_all
// name: __gmpn_sqrlo
// address: 0x13073c
// body: available
// range: 0x13073c-0x1308df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_sqrlo(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_d0 [128];
  long local_8;
  
  if ((long)param_3 < 4) {
    __gmpn_mullo_basecase(param_1,param_2,param_2,param_3);
    return;
  }
  if ((long)param_3 < 0x6c) {
    __gmpn_sqrlo_basecase();
    return;
  }
  local_8 = 0;
  if (param_3 * 0x10 < 0x7f01) {
    puVar2 = auStack_d0 + (0x80 - (param_3 * 0x10 + 0x10));
  }
  else {
    puVar2 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  if (0x135a < (long)param_3) {
    __gmpn_nussbaumer_mul(puVar2,param_2,param_3,param_2,param_3);
    __gmpn_copyi(param_1,puVar2,param_3);
    goto LAB_00130854;
  }
  if ((long)param_3 < 0x85) {
    uVar1 = 0x24;
    uVar5 = param_3 * 0xb;
LAB_001307dc:
    uVar6 = 0;
    if (uVar1 != 0) {
      uVar6 = uVar5 / uVar1;
    }
  }
  else {
    if ((long)param_3 < 0xce) {
      uVar5 = param_3 * 9;
      uVar1 = 0x28;
      goto LAB_001307dc;
    }
    if ((long)param_3 < 0x13b) {
      uVar1 = 0x27;
      uVar5 = param_3 * 7;
      goto LAB_001307dc;
    }
    uVar6 = param_3 / 10;
  }
  lVar3 = param_3 - uVar6;
  __gmpn_sqr(puVar2,param_2,lVar3);
  lVar4 = lVar3 * 8;
  __gmpn_copyi(param_1,puVar2,lVar3);
  if ((long)uVar6 < 0x2d) {
    __gmpn_mullo_basecase();
  }
  else {
    __gmpn_mullo_n(puVar2 + param_3 * 8,param_2 + lVar4,param_2,uVar6);
  }
  param_1 = param_1 + lVar4;
  __gmpn_lshift(param_1,puVar2 + param_3 * 8,uVar6,1);
  __gmpn_add_n(param_1,param_1,puVar2 + lVar4,uVar6);
LAB_00130854:
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

