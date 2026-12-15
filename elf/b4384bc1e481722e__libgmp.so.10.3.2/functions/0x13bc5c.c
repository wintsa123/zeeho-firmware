// 功能：功能未能确认；可见对 __gmpn_invert_limb、__gmpn_com 的调用。
// rea decompile_all
// name: __gmpn_invert
// address: 0x13bc5c
// body: available
// range: 0x13bc5c-0x13be1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13bd04 to 0x10ad20 __gmpn_divrem_2 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13bd9c to 0x10b950 __gmpn_sbpi1_div_q (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_invert(ulong *param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (param_3 == 1) {
    uVar3 = __gmpn_invert_limb(*param_2);
    *param_1 = uVar3;
  }
  else {
    if (param_3 < 0xcc) {
      lVar4 = param_3;
      do {
        lVar4 = lVar4 + -1;
        *(undefined8 *)(param_4 + lVar4 * 8) = 0xffffffffffffffff;
      } while (lVar4 != 0);
      __gmpn_com(param_4 + param_3 * 8,param_2,param_3);
      if (param_3 == 2) {
        __gmpn_divrem_2(param_1,0,param_4,4,param_2);
        return;
      }
      uVar8 = param_2[param_3 + -1];
      uVar5 = __gmpn_invert_limb(uVar8);
      uVar7 = param_2[param_3 + -2];
      uVar3 = uVar7 + uVar8 * uVar5;
      if (uVar3 < uVar7) {
        uVar5 = (uVar5 - 1) - (ulong)(uVar8 <= uVar3);
        uVar3 = (uVar3 - uVar8) - (-(ulong)(uVar8 <= uVar3) & uVar8);
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar7;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar5;
      uVar6 = SUB168(auVar1 * auVar2,8);
      uVar3 = uVar3 + uVar6;
      if (uVar3 < uVar6) {
        uVar6 = uVar5 - 1;
        if ((uVar8 <= uVar3) && ((uVar8 < uVar3 || (uVar7 <= uVar7 * uVar5)))) {
          uVar6 = uVar5 - 2;
        }
      }
      else {
        uVar6 = uVar5;
      }
      __gmpn_sbpi1_div_q(param_1,param_4,param_3 << 1,param_2,param_3,uVar6);
      return;
    }
    lVar4 = __gmpn_ni_invertappr();
    if (lVar4 != 0) {
      __gmpn_mul_n(param_4,param_1,param_2,param_3);
      lVar4 = __gmpn_add_n(param_4,param_4,param_2,param_3);
      uVar3 = 0;
      if (lVar4 != 0) {
        param_4 = param_4 + param_3 * 8;
        uVar3 = __gmpn_add_nc(param_4,param_4,param_2,param_3,lVar4);
      }
      uVar5 = (uVar3 ^ 1) + *param_1;
      *param_1 = uVar5;
      if (uVar5 < (uVar3 ^ 1)) {
        do {
          param_1 = param_1 + 1;
          uVar3 = *param_1;
          *param_1 = uVar3 + 1;
        } while (uVar3 + 1 == 0);
      }
    }
  }
  return;
}

