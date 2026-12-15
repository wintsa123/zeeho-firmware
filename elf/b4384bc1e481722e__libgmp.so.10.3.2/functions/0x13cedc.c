// 功能：功能未能确认；可见对 __gmpn_invert_limb、__gmpn_div_qr_1n_pi1 的调用。
// rea decompile_all
// name: __gmpn_div_qr_1
// address: 0x13cedc
// body: available
// range: 0x13cedc-0x13d0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13cf90 to 0x10afa0 __gmpn_div_qr_1n_pi1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_div_qr_1(undefined8 param_1,ulong *param_2,long param_3,long param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  param_4 = param_4 + -1;
  uVar9 = *(ulong *)(param_3 + param_4 * 8);
  if ((long)param_5 < 0) {
    *param_2 = (ulong)(param_5 <= uVar9);
    uVar9 = uVar9 - (-(ulong)(param_5 <= uVar9) & param_5);
    if (0 < param_4) {
      uVar3 = __gmpn_invert_limb(param_5);
      uVar9 = __gmpn_div_qr_1n_pi1(param_1,param_3,param_4,uVar9,param_5,uVar3);
      return uVar9;
    }
    uVar12 = 0;
  }
  else {
    uVar12 = LZCOUNT(param_5);
    param_5 = param_5 << (uVar12 & 0x3f);
    uVar4 = __gmpn_lshift(param_1,param_3,param_4,uVar12);
    uVar4 = uVar9 << (uVar12 & 0x3f) | uVar4;
    uVar9 = uVar9 >> ((ulong)(0x40 - (int)uVar12) & 0x3f);
    if (0 < param_4) {
      uVar5 = __gmpn_invert_limb(param_5);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar9;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar5;
      lVar10 = SUB168(auVar1 * auVar2,8) + uVar9 + 1 + (ulong)CARRY8(uVar9 * uVar5,uVar4);
      uVar11 = uVar4 - param_5 * lVar10;
      uVar4 = (ulong)(uVar9 * uVar5 + uVar4 < uVar11);
      uVar9 = lVar10 - uVar4;
      uVar11 = (-uVar4 & param_5) + uVar11;
      if (param_5 <= uVar11) {
        uVar11 = uVar11 - param_5;
        uVar9 = uVar9 + 1;
      }
      *param_2 = uVar9;
      uVar9 = __gmpn_div_qr_1n_pi1(param_1,param_1,param_4,uVar11,param_5,uVar5);
      return uVar9 >> (uVar12 & 0x3f);
    }
    uVar5 = param_5 >> 0x20;
    uVar11 = 0;
    if (uVar5 != 0) {
      uVar11 = uVar9 / uVar5;
    }
    uVar6 = (param_5 & 0xffffffff) * uVar11;
    uVar9 = uVar4 >> 0x20 | uVar9 - uVar11 * uVar5 << 0x20;
    if (uVar9 < uVar6) {
      uVar9 = uVar9 + param_5;
      uVar7 = uVar11 - 1;
      if ((param_5 <= uVar9) && (uVar9 < uVar6)) {
        uVar9 = uVar9 + param_5;
        uVar7 = uVar11 - 2;
      }
    }
    else {
      uVar7 = uVar11;
    }
    uVar11 = 0;
    if (uVar5 != 0) {
      uVar11 = (uVar9 - uVar6) / uVar5;
    }
    uVar8 = (param_5 & 0xffffffff) * uVar11;
    uVar9 = uVar4 & 0xffffffff | (uVar9 - uVar6) - uVar11 * uVar5 << 0x20;
    if (uVar9 < uVar8) {
      uVar9 = uVar9 + param_5;
      uVar4 = uVar11 - 1;
      if ((param_5 <= uVar9) && (uVar9 < uVar8)) {
        uVar9 = uVar9 + param_5;
        uVar4 = uVar11 - 2;
      }
    }
    else {
      uVar4 = uVar11;
    }
    uVar9 = uVar9 - uVar8;
    *param_2 = uVar4 | uVar7 << 0x20;
  }
  return uVar9 >> (uVar12 & 0x3f);
}

