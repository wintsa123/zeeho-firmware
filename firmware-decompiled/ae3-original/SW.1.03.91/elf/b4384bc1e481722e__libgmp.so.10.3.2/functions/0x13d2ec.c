// 功能：功能未能确认；可见对 __gmpn_invert_limb、SUB168 的调用。
// rea decompile_all
// name: __gmpn_div_qr_2
// address: 0x13d2ec
// body: available
// range: 0x13d2ec-0x13d473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13d3ac to 0x10b410 __gmpn_div_qr_2n_pi1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13d468 to 0x10b9a0 __gmpn_div_qr_2u_pi1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_div_qr_2(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    ulong *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar10 = *param_5;
  uVar7 = param_5[1];
  if ((long)uVar7 < 0) {
    uVar5 = __gmpn_invert_limb(uVar7);
    uVar6 = uVar10 + uVar7 * uVar5;
    if (uVar6 < uVar10) {
      uVar5 = (uVar5 - 1) - (ulong)(uVar7 <= uVar6);
      uVar6 = (uVar6 - uVar7) - (-(ulong)(uVar7 <= uVar6) & uVar7);
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar10;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar5;
    uVar8 = SUB168(auVar1 * auVar3,8);
    uVar6 = uVar6 + uVar8;
    if (uVar6 < uVar8) {
      uVar8 = uVar5 - 1;
      if (uVar7 <= uVar6) {
        uVar8 = uVar5 - 2;
        if (uVar5 * uVar10 < uVar10 && uVar6 <= uVar7) {
          uVar8 = uVar5 - 1;
        }
      }
    }
    else {
      uVar8 = uVar5;
    }
    __gmpn_div_qr_2n_pi1(param_1,param_2,param_3,param_4,uVar7,uVar10,uVar8);
    return;
  }
  uVar8 = LZCOUNT(uVar7);
  uVar5 = uVar10 >> ((ulong)(0x40 - (int)uVar8) & 0x3f) | uVar7 << (uVar8 & 0x3f);
  uVar10 = uVar10 << (uVar8 & 0x3f);
  uVar6 = __gmpn_invert_limb(uVar5);
  uVar7 = uVar10 + uVar5 * uVar6;
  if (uVar7 < uVar10) {
    uVar6 = (uVar6 - 1) - (ulong)(uVar5 <= uVar7);
    uVar7 = (uVar7 - uVar5) - (-(ulong)(uVar5 <= uVar7) & uVar5);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar10;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar6;
  uVar9 = SUB168(auVar2 * auVar4,8);
  uVar7 = uVar7 + uVar9;
  if (uVar7 < uVar9) {
    uVar9 = uVar6 - 1;
    if (uVar5 <= uVar7) {
      uVar9 = uVar6 - 2;
      if (uVar6 * uVar10 < uVar10 && uVar7 <= uVar5) {
        uVar9 = uVar6 - 1;
      }
    }
  }
  else {
    uVar9 = uVar6;
  }
  __gmpn_div_qr_2u_pi1(param_1,param_2,param_3,param_4,uVar5,uVar10,uVar8,uVar9);
  return;
}

