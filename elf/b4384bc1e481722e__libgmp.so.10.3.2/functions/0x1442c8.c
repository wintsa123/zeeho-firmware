// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_invert_limb 的调用。
// rea decompile_all
// name: __gmpn_sec_div_r
// address: 0x1442c8
// body: available
// range: 0x1442c8-0x1443cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x144390 to 0x10acd0 __gmpn_rshift (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1443cc to 0x10b310 __gmpn_sec_pi1_div_r (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_sec_div_r(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = param_4 * 8 + -8;
  lVar1 = *(long *)(param_3 + lVar4);
  lVar3 = LZCOUNT(lVar1);
  if (lVar3 == 0) {
    if (lVar1 != -1) {
      lVar1 = lVar1 + 1;
    }
    uVar2 = __gmpn_invert_limb(lVar1);
    __gmpn_sec_pi1_div_r(param_1,param_2,param_3,param_4,uVar2,param_5);
    return;
  }
  lVar1 = param_5 + param_4 * 8;
  __gmpn_lshift(param_5,param_3,param_4,lVar3);
  uVar2 = __gmpn_lshift(lVar1,param_1,param_2,lVar3);
  *(undefined8 *)(lVar1 + param_2 * 8) = uVar2;
  lVar4 = *(long *)(param_5 + lVar4);
  if (lVar4 != -1) {
    lVar4 = lVar4 + 1;
  }
  uVar2 = __gmpn_invert_limb(lVar4);
  __gmpn_sec_pi1_div_r
            (lVar1,param_2 + 1,param_5,param_4,uVar2,param_5 + (param_2 + 1 + param_4) * 8);
  __gmpn_rshift(param_1,lVar1,param_4,lVar3);
  return;
}

