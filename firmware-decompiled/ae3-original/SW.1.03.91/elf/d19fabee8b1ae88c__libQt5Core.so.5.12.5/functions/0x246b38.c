// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00246b38
// address: 0x246b38
// body: available
// range: 0x246b38-0x246c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x246b88 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x246c7c to 0x2458a0 FUN_002458a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00246b38(long param_1,long param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  if (*(int *)(param_2 + 0x214) < *(int *)(param_1 + 0x214)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("exponent_ <= other.exponent_","../3rdparty/double-conversion/bignum.cc",0x2e4,
                  "void double_conversion::Bignum::SubtractTimes(const double_conversion::Bignum&, int)"
                 );
  }
  if (param_3 < 3) {
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      FUN_002465a8(param_1,param_2);
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0x214) - *(int *)(param_1 + 0x214);
    uVar4 = 0;
    for (iVar3 = 0; iVar3 < *(int *)(param_2 + 0x210); iVar3 = iVar3 + 1) {
      puVar2 = (uint *)FUN_0024726c(param_2 + 0x200,iVar3);
      uVar1 = *puVar2;
      puVar2 = (uint *)FUN_0024726c(param_1 + 0x200,iVar3 + iVar5);
      uVar4 = uVar4 + (ulong)uVar1 * (long)param_3;
      uVar1 = *puVar2 - ((uint)uVar4 & 0xfffffff);
      *puVar2 = uVar1 & 0xfffffff;
      uVar4 = (ulong)(uint)((int)(uVar4 >> 0x1c) - ((int)uVar1 >> 0x1f));
    }
    iVar5 = *(int *)(param_2 + 0x210) + iVar5;
    while( true ) {
      if (*(int *)(param_1 + 0x210) <= iVar5) {
        FUN_002458a0(param_1);
        return;
      }
      if ((int)uVar4 == 0) break;
      puVar2 = (uint *)FUN_0024726c(param_1 + 0x200,iVar5);
      iVar5 = iVar5 + 1;
      uVar1 = *puVar2 - (int)uVar4;
      *puVar2 = uVar1 & 0xfffffff;
      uVar4 = (ulong)(uVar1 >> 0x1f);
    }
  }
  return;
}

