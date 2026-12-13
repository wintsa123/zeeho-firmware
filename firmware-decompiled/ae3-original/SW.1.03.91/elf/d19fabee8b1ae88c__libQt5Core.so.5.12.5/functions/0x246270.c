// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00246270
// address: 0x246270
// body: available
// range: 0x246270-0x24637b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24633c to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00246270(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *__assertion;
  uint __line;
  int iVar5;
  
  if (*(int *)(param_1 + 0x214) <= *(int *)(param_2 + 0x214)) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x210);
  iVar2 = *(int *)(param_1 + 0x214) - *(int *)(param_2 + 0x214);
  lVar1 = param_1 + 0x200;
  FUN_00245730(iVar5 + iVar2);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    puVar3 = (undefined4 *)FUN_0024726c(lVar1,iVar5);
    puVar4 = (undefined4 *)FUN_0024726c(lVar1,iVar5 + iVar2);
    *puVar4 = *puVar3;
  }
  iVar5 = 0;
  do {
    puVar3 = (undefined4 *)FUN_0024726c(lVar1,iVar5);
    *puVar3 = 0;
    iVar5 = iVar5 + 1;
  } while (iVar2 != iVar5);
  iVar5 = iVar2 + *(int *)(param_1 + 0x210);
  *(int *)(param_1 + 0x210) = iVar5;
  iVar2 = *(int *)(param_1 + 0x214) - iVar2;
  *(int *)(param_1 + 0x214) = iVar2;
  if (iVar5 < 0) {
    __assertion = "used_digits_ >= 0";
    __line = 0x2cd;
  }
  else {
    if (-1 < iVar2) {
      return;
    }
    __assertion = "exponent_ >= 0";
    __line = 0x2ce;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/bignum.cc",__line,
                "void double_conversion::Bignum::Align(const double_conversion::Bignum&)");
}

