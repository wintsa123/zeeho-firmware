// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_invert_limb 的调用。
// rea decompile_all
// name: FUN_00127694
// address: 0x127694
// body: available
// range: 0x127694-0x127827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127694(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_e0 [128];
  ulong local_10;
  long local_8;
  
  lVar5 = param_4 + param_5 * 8;
  __gmpn_copyi(param_6);
  uVar10 = *(ulong *)(lVar5 + -8);
  uVar3 = __gmpn_invert_limb(uVar10);
  uVar9 = *(ulong *)(lVar5 + -0x10);
  uVar7 = uVar9 + uVar10 * uVar3;
  if (uVar7 < uVar9) {
    uVar3 = (uVar3 - 1) - (ulong)(uVar10 <= uVar7);
    uVar7 = (uVar7 - uVar10) - (-(ulong)(uVar10 <= uVar7) & uVar10);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar9;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  uVar8 = SUB168(auVar1 * auVar2,8);
  uVar7 = uVar7 + uVar8;
  if (uVar7 < uVar8) {
    local_10 = uVar3 - 1;
    if ((uVar10 <= uVar7) && ((uVar10 < uVar7 || (uVar9 <= uVar9 * uVar3)))) {
      local_10 = uVar3 - 2;
    }
  }
  else {
    local_10 = uVar3;
  }
  if (param_5 < 0xb8) {
    uVar4 = __gmpn_sbpi1_divappr_q(param_1,param_6,param_3,param_4,param_5);
  }
  else if (param_5 < 0x4d2) {
    uVar4 = __gmpn_dcpi1_divappr_q(param_1,param_6,param_3,param_4,param_5,&local_10);
  }
  else {
    lVar5 = __gmpn_mu_divappr_q_itch(param_3,param_5,0);
    local_8 = 0;
    if ((ulong)(lVar5 * 8) < 0x7f01) {
      puVar6 = auStack_e0 + (0x80 - (lVar5 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    uVar4 = __gmpn_mu_divappr_q(param_1,param_2,param_3,param_4,param_5,puVar6);
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  *(undefined8 *)(param_1 + (param_3 - param_5) * 8) = uVar4;
  return;
}

