// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024c0b4
// address: 0x24c0b4
// body: available
// range: 0x24c0b4-0x24c19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24c0f8 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024c0b4(float *param_1,long *param_2,long *param_3)

{
  float fVar1;
  long lVar2;
  int iVar3;
  undefined1 auVar4 [12];
  long local_10;
  int local_8;
  
  if (*param_1 <= 0.0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value() > 0.0","../3rdparty/double-conversion/ieee.h",0x157,
                  "void double_conversion::Single::NormalizedBoundaries(double_conversion::DiyFp*, double_conversion::DiyFp*) const"
                 );
  }
  auVar4 = FUN_0024c020();
  lVar2 = auVar4._0_8_ * 2;
  local_10 = lVar2 + 1;
  iVar3 = auVar4._8_4_ + -1;
  local_8 = iVar3;
  FUN_0024bdc0(&local_10);
  fVar1 = *param_1;
  if (((((uint)fVar1 & 0x7fffff) == 0) && (((uint)fVar1 & 0x7f800000) != 0)) &&
     (((uint)fVar1 >> 0x17 & 0xff) != 1)) {
    lVar2 = auVar4._0_8_ * 4;
    iVar3 = auVar4._8_4_ + -2;
  }
  *param_3 = local_10;
  *(int *)(param_3 + 1) = local_8;
  *param_2 = lVar2 + -1 << ((ulong)(uint)(iVar3 - local_8) & 0x3f);
  *(int *)(param_2 + 1) = local_8;
  return;
}

