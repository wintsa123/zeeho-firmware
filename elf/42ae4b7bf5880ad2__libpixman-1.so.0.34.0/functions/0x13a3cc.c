// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0013a3cc
// address: 0x13a3cc
// body: available
// range: 0x13a3cc-0x13a4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a420 to 0x108290 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013a3cc(ulong param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  bVar2 = (long)param_3 < 0;
  if (bVar2) {
    param_3 = -param_3;
  }
  if ((long)param_1 < 0) {
    if (param_2 != 0) {
      param_1 = param_1 + 1;
    }
    param_1 = -param_1;
    param_2 = -param_2;
    bVar2 = !bVar2;
  }
  if (0xffffffffffff < (long)param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("div < ((uint64_t)1 << 48)","pixman-matrix.c",0x49,"rounded_udiv_128_by_48");
  }
  uVar8 = 0;
  if (param_3 != 0) {
    uVar8 = param_1 / param_3;
  }
  uVar1 = (param_2 >> 0x30) + (param_1 - uVar8 * param_3) * 0x10000;
  uVar3 = 0;
  if (param_3 != 0) {
    uVar3 = uVar1 / param_3;
  }
  uVar1 = (param_2 >> 0x20 & 0xffff) + (uVar1 - uVar3 * param_3) * 0x10000;
  uVar4 = 0;
  if (param_3 != 0) {
    uVar4 = uVar1 / param_3;
  }
  uVar1 = (param_2 >> 0x10 & 0xffff) + (uVar1 - uVar4 * param_3) * 0x10000;
  uVar5 = 0;
  if (param_3 != 0) {
    uVar5 = uVar1 / param_3;
  }
  uVar1 = (param_2 & 0xffff) + (uVar1 - uVar5 * param_3) * 0x10000;
  uVar6 = 0;
  if (param_3 != 0) {
    uVar6 = uVar1 / param_3;
  }
  lVar7 = uVar6 + (uVar5 + (uVar4 + uVar3 * 0x10000) * 0x10000) * 0x10000;
  if ((uVar1 - uVar6 * param_3) * 2 < param_3) {
    if (!bVar2) goto LAB_0013a498;
    if (lVar7 != 0) goto LAB_0013a4a8;
  }
  else {
    lVar7 = lVar7 + 1;
    if (lVar7 == 0) {
      uVar8 = uVar8 + 1;
      if (!bVar2) goto LAB_0013a498;
    }
    else {
      if (!bVar2) goto LAB_0013a498;
LAB_0013a4a8:
      uVar8 = uVar8 + 1;
    }
  }
  uVar8 = -uVar8;
  lVar7 = -lVar7;
LAB_0013a498:
  *param_4 = uVar8;
  return lVar7;
}

