// 功能：功能未能确认；可见对 __gmpn_toom_eval_pm2rexp、__gmpn_toom2_sqr 的调用。
// rea decompile_all
// name: __gmpn_toom6_sqr
// address: 0x13586c
// body: available
// range: 0x13586c-0x135b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135b84 to 0x10aae0 __gmpn_toom_interpolate_12pts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom6_sqr(long param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  uVar9 = (param_3 - 1U) / 6;
  lVar1 = uVar9 + 1;
  lVar2 = uVar9 + 2;
  param_3 = param_3 + lVar1 * -5;
  lVar3 = lVar1 * 2 + 1;
  lVar10 = param_1 + lVar1 * 0x38;
  lVar5 = param_1 + lVar1 * 0x48 + 0x10;
  lVar6 = param_4 + lVar1 * 0x48 + 0x18;
  __gmpn_toom_eval_pm2rexp(lVar5,lVar10,5,param_2,lVar1,param_3,1,param_1);
  __gmpn_toom2_sqr(param_1,lVar10,lVar2,lVar6);
  __gmpn_toom2_sqr(param_4,lVar5,lVar2,lVar6);
  __gmpn_toom_couple_handling(param_4,lVar3,param_1,0,lVar1,1,0);
  __gmpn_toom_eval_pm1(lVar5,lVar10,5,param_2,lVar1,param_3,param_1);
  __gmpn_toom2_sqr(param_1,lVar10,lVar2,lVar6);
  lVar7 = param_4 + lVar1 * 0x18 + 8;
  __gmpn_toom2_sqr(lVar7,lVar5,lVar2,lVar6);
  __gmpn_toom_couple_handling(lVar7,lVar3,param_1,0,lVar1,0,0);
  __gmpn_toom_eval_pm2exp(lVar5,lVar10,5,param_2,lVar1,param_3,2,param_1);
  __gmpn_toom2_sqr(param_1,lVar10,lVar2,lVar6);
  lVar4 = param_4 + lVar1 * 0x30 + 0x10;
  __gmpn_toom2_sqr(lVar4,lVar5,lVar2,lVar6);
  __gmpn_toom_couple_handling(lVar4,lVar3,param_1,0,lVar1,2,4);
  __gmpn_toom_eval_pm2rexp(lVar5,lVar10,5,param_2,lVar1,param_3,2,param_1);
  __gmpn_toom2_sqr(param_1,lVar10,lVar2,lVar6);
  lVar8 = param_1 + lVar1 * 0x18;
  __gmpn_toom2_sqr(lVar8,lVar5,lVar2,lVar6);
  __gmpn_toom_couple_handling(lVar8,lVar3,param_1,0,lVar1,2,0);
  __gmpn_toom_eval_pm2(lVar5,lVar10,5,param_2,lVar1,param_3,param_1);
  __gmpn_toom2_sqr(param_1,lVar10,lVar2,lVar6);
  __gmpn_toom2_sqr(lVar10,lVar5,lVar2,lVar6);
  __gmpn_toom_couple_handling(lVar10,lVar3,param_1,0,lVar1,1,2);
  __gmpn_toom2_sqr(param_1,param_2,lVar1,lVar6);
  __gmpn_toom_interpolate_12pts(param_1,lVar4,lVar7,param_4,lVar1,param_3 * 2,0,lVar6);
  return;
}

