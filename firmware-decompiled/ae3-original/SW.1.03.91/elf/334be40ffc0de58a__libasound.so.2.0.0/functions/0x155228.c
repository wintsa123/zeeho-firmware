// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: boundary_sub
// address: 0x155228
// body: available
// range: 0x155228-0x155303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15529c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1552e8 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void boundary_sub(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 < 0) {
    if (param_4 < 0) {
      *param_5 = param_1 - param_3;
      *param_6 = 0;
      return;
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = (uint)(0 < param_2);
    uVar1 = (uint)(0 < param_2);
    if (param_4 < 0) {
      uVar1 = 0xffffffff;
      goto LAB_00155250;
    }
  }
  uVar3 = uVar1;
  uVar1 = (uint)(0 < param_4);
LAB_00155250:
  iVar2 = uVar3 - uVar1;
  *param_5 = param_1 - param_3;
  *param_6 = iVar2;
  if (iVar2 == -2) {
    if (*param_5 == -0x80000000) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("*c > INT_MIN","interval.c",0x19d,"boundary_sub");
    }
    iVar2 = *param_5 + -1;
  }
  else {
    if (iVar2 != 2) {
      return;
    }
    if (*param_5 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("*c < INT_MAX","interval.c",0x1a0,"boundary_sub");
    }
    iVar2 = *param_5 + 1;
  }
  *param_5 = iVar2;
  return;
}

