// 功能：功能未能确认；可见对 __gmpn_toom_eval_pm2rexp、__gmpn_toom2_sqr 的调用。
// rea decompile_all
// name: __gmpn_toom8_sqr
// address: 0x1368a4
// body: available
// range: 0x1368a4-0x1370cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom8_sqr(long param_1,undefined8 param_2,long param_3,long param_4)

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
  
  lVar8 = param_3 + -1 >> 3;
  lVar1 = lVar8 + 1;
  lVar9 = param_1 + lVar1 * 0x58;
  param_3 = lVar1 * -7 + param_3;
  lVar2 = param_1 + lVar1 * 0x68 + 0x10;
  lVar8 = lVar8 + 2;
  lVar3 = param_4 + lVar1 * 0x60 + 0x20;
  __gmpn_toom_eval_pm2rexp(lVar2,lVar9,7,param_2,lVar1,param_3,3,param_1);
  if (lVar1 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(param_4,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x9f) {
    __gmpn_toom3_sqr();
    __gmpn_toom3_sqr(param_4,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0xc4) {
    __gmpn_toom4_sqr();
    __gmpn_toom4_sqr(param_4,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x11b) {
    __gmpn_toom6_sqr();
    __gmpn_toom6_sqr(param_4,lVar2,lVar8,lVar3);
  }
  else {
    __gmpn_toom8_sqr(param_1,lVar9,lVar8,lVar3);
    __gmpn_toom8_sqr(param_4,lVar2,lVar8,lVar3);
  }
  lVar4 = lVar1 * 2 + 1;
  __gmpn_toom_couple_handling(param_4,lVar4,param_1,0,lVar1,3,0);
  __gmpn_toom_eval_pm2rexp(lVar2,lVar9,7,param_2,lVar1,param_3,2,param_1);
  lVar7 = param_4 + lVar1 * 0x18 + 8;
  if (lVar1 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(lVar7,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x9f) {
    __gmpn_toom3_sqr();
    __gmpn_toom3_sqr(lVar7,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0xc4) {
    __gmpn_toom4_sqr();
    __gmpn_toom4_sqr(lVar7,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x11b) {
    __gmpn_toom6_sqr();
    __gmpn_toom6_sqr(lVar7,lVar2,lVar8,lVar3);
  }
  else {
    __gmpn_toom8_sqr(param_1,lVar9,lVar8,lVar3);
    __gmpn_toom8_sqr(lVar7,lVar2,lVar8,lVar3);
  }
  __gmpn_toom_couple_handling(lVar7,lVar4,param_1,0,lVar1,2,0);
  __gmpn_toom_eval_pm2(lVar2,lVar9,7,param_2,lVar1,param_3,param_1);
  lVar5 = param_4 + lVar1 * 0x30 + 0x10;
  if (lVar1 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(lVar5,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x9f) {
    __gmpn_toom3_sqr();
    __gmpn_toom3_sqr(lVar5,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0xc4) {
    __gmpn_toom4_sqr();
    __gmpn_toom4_sqr(lVar5,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x11b) {
    __gmpn_toom6_sqr();
    __gmpn_toom6_sqr(lVar5,lVar2,lVar8,lVar3);
  }
  else {
    __gmpn_toom8_sqr(param_1,lVar9,lVar8,lVar3);
    __gmpn_toom8_sqr(lVar5,lVar2,lVar8,lVar3);
  }
  __gmpn_toom_couple_handling(lVar5,lVar4,param_1,0,lVar1,1,2);
  __gmpn_toom_eval_pm2exp(lVar2,lVar9,7,param_2,lVar1,param_3,3,param_1);
  lVar6 = param_4 + lVar1 * 0x48 + 0x18;
  if (lVar1 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(lVar6,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x9f) {
    __gmpn_toom3_sqr();
    __gmpn_toom3_sqr(lVar6,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0xc4) {
    __gmpn_toom4_sqr();
    __gmpn_toom4_sqr(lVar6,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x11b) {
    __gmpn_toom6_sqr();
    __gmpn_toom6_sqr(lVar6,lVar2,lVar8,lVar3);
  }
  else {
    __gmpn_toom8_sqr(param_1,lVar9,lVar8,lVar3);
    __gmpn_toom8_sqr(lVar6,lVar2,lVar8,lVar3);
  }
  lVar10 = param_1 + lVar1 * 0x18;
  __gmpn_toom_couple_handling(lVar6,lVar4,param_1,0,lVar1,3,6);
  __gmpn_toom_eval_pm2rexp(lVar2,lVar9,7,param_2,lVar1,param_3,1,param_1);
  if (lVar1 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x9f) {
    __gmpn_toom3_sqr();
    __gmpn_toom3_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0xc4) {
    __gmpn_toom4_sqr();
    __gmpn_toom4_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x11b) {
    __gmpn_toom6_sqr();
    __gmpn_toom6_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  else {
    __gmpn_toom8_sqr(param_1,lVar9,lVar8,lVar3);
    __gmpn_toom8_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  __gmpn_toom_couple_handling(lVar10,lVar4,param_1,0,lVar1,1,0);
  __gmpn_toom_eval_pm1(lVar2,lVar9,7,param_2,lVar1,param_3,param_1);
  lVar10 = param_1 + lVar1 * 0x38;
  if (lVar1 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x9f) {
    __gmpn_toom3_sqr();
    __gmpn_toom3_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0xc4) {
    __gmpn_toom4_sqr();
    __gmpn_toom4_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x11b) {
    __gmpn_toom6_sqr();
    __gmpn_toom6_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  else {
    __gmpn_toom8_sqr(param_1,lVar9,lVar8,lVar3);
    __gmpn_toom8_sqr(lVar10,lVar2,lVar8,lVar3);
  }
  __gmpn_toom_couple_handling(lVar10,lVar4,param_1,0,lVar1,0,0);
  __gmpn_toom_eval_pm2exp(lVar2,lVar9,7,param_2,lVar1,param_3,2,param_1);
  if (lVar1 < 0x5c) {
    __gmpn_toom2_sqr();
    __gmpn_toom2_sqr(lVar9,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x9f) {
    __gmpn_toom3_sqr();
    __gmpn_toom3_sqr(lVar9,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0xc4) {
    __gmpn_toom4_sqr();
    __gmpn_toom4_sqr(lVar9,lVar2,lVar8,lVar3);
  }
  else if (lVar1 < 0x11b) {
    __gmpn_toom6_sqr();
    __gmpn_toom6_sqr(lVar9,lVar2,lVar8,lVar3);
  }
  else {
    __gmpn_toom8_sqr(param_1,lVar9,lVar8,lVar3);
    __gmpn_toom8_sqr(lVar9,lVar2,lVar8,lVar3);
  }
  __gmpn_toom_couple_handling(lVar9,lVar4,param_1,0,lVar1,2,4);
  if (lVar1 < 0x5d) {
    __gmpn_toom2_sqr();
  }
  else if (lVar1 < 0xa0) {
    __gmpn_toom3_sqr();
  }
  else if (lVar1 < 0xc5) {
    __gmpn_toom4_sqr();
  }
  else if (lVar1 < 0x11c) {
    __gmpn_toom6_sqr();
  }
  else {
    __gmpn_toom8_sqr(param_1,param_2,lVar1,lVar3);
  }
  __gmpn_toom_interpolate_16pts(param_1,lVar6,lVar5,lVar7,param_4,lVar1,param_3 * 2,0,lVar3);
  return;
}

