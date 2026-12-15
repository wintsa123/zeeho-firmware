// 功能：功能未能确认；可见对 __gmpn_toom_eval_pm2exp、__gmpn_mul_n 的调用。
// rea decompile_all
// name: __gmpn_toom54_mul
// address: 0x13407c
// body: available
// range: 0x13407c-0x1343ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134388 to 0x10b2d0 __gmpn_toom_interpolate_8pts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom54_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  
  if (param_3 * 4 < param_5 * 5) {
    uVar13 = param_5 - 1U >> 2;
  }
  else {
    uVar13 = (param_3 - 1U) / 5;
  }
  lVar1 = uVar13 + 1;
  lVar11 = lVar1 * 0x18;
  param_3 = param_3 + lVar1 * -4;
  lVar2 = param_1 + lVar11;
  param_5 = lVar1 * -3 + param_5;
  lVar8 = param_1 + lVar1 * 0x28 + 0x10;
  uVar6 = __gmpn_toom_eval_pm2exp(lVar8,lVar2,4,param_2,lVar1,param_3,2,param_1);
  lVar12 = lVar1 * 0x20;
  lVar3 = param_1 + lVar12 + 8;
  lVar4 = param_1 + lVar1 * 0x30 + 0x18;
  uVar7 = __gmpn_toom_eval_pm2exp(lVar4,lVar3,3,param_4,lVar1,param_5,2,param_1);
  lVar9 = uVar13 + 2;
  __gmpn_mul_n(param_1,lVar2,lVar3,lVar9);
  lVar5 = param_6 + lVar11 + 8;
  __gmpn_mul_n(lVar5,lVar8,lVar4,lVar9);
  lVar10 = lVar1 * 2 + 1;
  __gmpn_toom_couple_handling(lVar5,lVar10,param_1,uVar6 ^ uVar7,lVar1,2,4);
  uVar6 = __gmpn_toom_eval_pm1(lVar8,lVar2,4,param_2,lVar1,param_3,param_1);
  uVar7 = __gmpn_toom_eval_dgr3_pm1(lVar4,lVar3,param_4,lVar1,param_5,param_1);
  __gmpn_mul_n(param_1,lVar2,lVar3,lVar9);
  __gmpn_mul_n(param_6,lVar8,lVar4,lVar9);
  __gmpn_toom_couple_handling(param_6,lVar10,param_1,uVar6 ^ uVar7,lVar1,0,0);
  uVar6 = __gmpn_toom_eval_pm2(lVar8,lVar2,4,param_2,lVar1,param_3,param_1);
  uVar7 = __gmpn_toom_eval_dgr3_pm2(lVar4,lVar3,param_4,lVar1,param_5,param_1);
  __gmpn_mul_n(param_1,lVar2,lVar3,lVar9);
  __gmpn_mul_n(lVar2,lVar8,lVar4,lVar9);
  __gmpn_toom_couple_handling(lVar2,lVar10,param_1,uVar6 ^ uVar7,lVar1,1,2);
  __gmpn_mul_n(param_1,param_2,param_4,lVar1);
  param_2 = param_2 + lVar12;
  if (param_5 < param_3) {
    lVar8 = param_2;
    lVar9 = param_3;
    param_2 = param_4 + lVar11;
    lVar10 = param_5;
  }
  else {
    lVar8 = param_4 + lVar11;
    lVar9 = param_5;
    lVar10 = param_3;
  }
  __gmpn_mul(lVar2 + lVar12,lVar8,lVar9,param_2,lVar10);
  __gmpn_toom_interpolate_8pts
            (param_1,lVar1,lVar5,param_6,param_3 + param_5,param_6 + lVar1 * 0x30 + 0x10);
  return;
}

