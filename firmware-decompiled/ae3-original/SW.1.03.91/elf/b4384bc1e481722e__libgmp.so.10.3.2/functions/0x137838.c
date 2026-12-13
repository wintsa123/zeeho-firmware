// 功能：功能未能确认；可见对 __gmpn_toom_eval_dgr3_pm2、__gmpn_toom2_sqr 的调用。
// rea decompile_all
// name: __gmpn_toom4_sqr
// address: 0x137838
// body: available
// range: 0x137838-0x137b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom4_sqr(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  lVar14 = param_3 + 3 >> 2;
  lVar1 = lVar14 * 0x20 + 0x10;
  param_3 = lVar14 * -3 + param_3;
  lVar6 = param_1 + lVar1;
  lVar2 = param_4 + lVar14 * 0x40 + 0x28;
  __gmpn_toom_eval_dgr3_pm2(param_1,lVar6,param_2,lVar14,param_3,lVar2);
  lVar3 = lVar14 + 1;
  lVar4 = param_4 + lVar14 * 0x10 + 8;
  if (lVar14 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(lVar4,lVar6,lVar3,lVar2);
  }
  else {
    __gmpn_toom3_sqr(param_4,param_1,lVar3,lVar2);
    __gmpn_toom3_sqr(lVar4,lVar6,lVar3,lVar2);
  }
  lVar15 = lVar14 * 8;
  lVar8 = __gmpn_lshift(param_1,param_2,lVar14,1);
  lVar9 = __gmpn_add_n(param_1,param_1,param_2 + lVar15,lVar14);
  lVar10 = __gmpn_lshift(param_1,param_1,lVar14,1);
  lVar7 = param_2 + lVar15 + lVar15;
  lVar11 = __gmpn_add_n(param_1,param_1,lVar7,lVar14);
  lVar12 = __gmpn_lshift(param_1,param_1,lVar14,1);
  lVar7 = lVar7 + lVar15;
  if (param_3 != 0) {
    lVar13 = __gmpn_add_n(param_1,param_1,lVar7,param_3);
    if (lVar13 != 0) {
      lVar13 = param_3;
      do {
        if (lVar14 <= lVar13) {
          lVar13 = 1;
          goto LAB_001379d8;
        }
        lVar5 = *(long *)(param_1 + lVar13 * 8) + 1;
        *(long *)(param_1 + lVar13 * 8) = lVar5;
        lVar13 = lVar13 + 1;
      } while (lVar5 == 0);
    }
  }
  lVar13 = 0;
LAB_001379d8:
  *(long *)(param_1 + lVar15) = lVar13 + (lVar10 + lVar11 + (lVar8 + lVar9) * 2) * 2 + lVar12;
  lVar1 = param_4 + lVar1;
  if (lVar14 < 0x5c) {
    __gmpn_toom2_sqr();
  }
  else {
    __gmpn_toom3_sqr(lVar1,param_1,lVar3,lVar2);
  }
  __gmpn_toom_eval_dgr3_pm1(param_1,lVar6,param_2,lVar14,param_3,lVar2);
  lVar8 = param_4 + lVar14 * 0x30 + 0x18;
  if (lVar14 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(lVar8,lVar6,lVar3,lVar2);
  }
  else {
    __gmpn_toom3_sqr(param_1 + lVar14 * 0x10,param_1,lVar3,lVar2);
    __gmpn_toom3_sqr(lVar8,lVar6,lVar3,lVar2);
    if (lVar14 != 0x5c) {
      __gmpn_toom3_sqr(param_1,param_2,lVar14,lVar2);
      goto LAB_00137a7c;
    }
  }
  __gmpn_toom2_sqr(param_1,param_2,lVar14,lVar2);
LAB_00137a7c:
  if (param_3 < 0x5d) {
    __gmpn_toom2_sqr();
  }
  else {
    __gmpn_toom3_sqr(param_1 + lVar14 * 0x30,lVar7,param_3,lVar2);
  }
  __gmpn_toom_interpolate_7pts(param_1,lVar14,0,lVar4,lVar8,param_4,lVar1,param_3 * 2,lVar2);
  return;
}

