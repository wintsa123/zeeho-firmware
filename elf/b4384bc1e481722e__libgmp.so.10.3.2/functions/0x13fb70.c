// 功能：功能未能确认；可见对 __gmpn_mul、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_mu_div_qr
// address: 0x13fb70
// body: available
// range: 0x13fb70-0x13fd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fd28 to 0x13f9c0 FUN_0013f9c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_mu_div_qr(long *param_1,long param_2,long param_3,long param_4,long *param_5,
                     long param_6,long param_7)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = param_4 - param_6;
  if (param_6 <= lVar11 + 100) {
    lVar11 = FUN_0013f9c0();
    return lVar11;
  }
  lVar9 = (param_4 + lVar11 * -2) * 8 + -8;
  lVar3 = lVar11 * 2 + 1;
  lVar5 = lVar11 + 1;
  lVar10 = param_6 - lVar5;
  lVar1 = FUN_0013f9c0(param_1,param_2 + lVar9,param_3 + lVar9,lVar3,
                       param_5 + (param_6 - lVar11) + -1,lVar5);
  if (lVar11 < lVar10) {
    plVar4 = param_5;
    lVar6 = lVar10;
    plVar7 = param_1;
    lVar8 = lVar11;
  }
  else {
    plVar4 = param_1;
    lVar6 = lVar11;
    plVar7 = param_5;
    lVar8 = lVar10;
  }
  __gmpn_mul(param_7,plVar4,lVar6,plVar7,lVar8);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    lVar6 = param_7 + lVar11 * 8;
    uVar2 = __gmpn_add_n(lVar6,lVar6,param_5,lVar10);
  }
  *(undefined8 *)(param_7 + param_6 * 8 + -8) = uVar2;
  uVar2 = __gmpn_sub_n(param_2,param_3,param_7,param_4 - lVar3);
  lVar3 = __gmpn_sub_nc(param_2 + lVar9,param_2 + lVar9,param_7 + lVar9,lVar5,uVar2);
  if (lVar3 != 0) {
    lVar3 = *param_1;
    *param_1 = lVar3 + -1;
    if (lVar3 == 0) {
      lVar3 = 1;
      do {
        if (lVar11 <= lVar3) {
          lVar11 = 1;
          goto LAB_0013fc90;
        }
        lVar5 = param_1[lVar3];
        param_1[lVar3] = lVar5 + -1;
        lVar3 = lVar3 + 1;
      } while (lVar5 == 0);
    }
    lVar11 = 0;
LAB_0013fc90:
    lVar1 = lVar1 - lVar11;
    __gmpn_add_n(param_2,param_2,param_5,param_6);
  }
  return lVar1;
}

