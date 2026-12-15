// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024686c
// address: 0x24686c
// body: available
// range: 0x24686c-0x24696b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2468c8 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x246958 to 0x246814 FUN_00246814 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024686c(long param_1,int param_2)

{
  int iVar1;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = 0x1900000005;
  uStack_28 = 0x2710000007d;
  local_20 = 0x3d0900000c35;
  uStack_18 = 0x5f5e10001312d;
  local_10 = 0x9502f9001dcd65;
  uStack_8 = 0xe8d4a5102e90edd;
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("exponent >= 0","../3rdparty/double-conversion/bignum.cc",0x13f,
                  "void double_conversion::Bignum::MultiplyByPowerOfTen(int)");
  }
  if ((param_2 == 0) || (*(int *)(param_1 + 0x210) == 0)) {
    return;
  }
  for (iVar1 = param_2; 0x1a < iVar1; iVar1 = iVar1 + -0x1b) {
    FUN_00246198(param_1,0x6765c793fa10079d);
  }
  for (; 0xc < iVar1; iVar1 = iVar1 + -0xd) {
    FUN_002460d0(param_1,0x48c27395);
  }
  if (iVar1 != 0) {
    FUN_002460d0(param_1,*(undefined4 *)((long)&local_30 + (long)(iVar1 + -1) * 4));
  }
  FUN_00246814(param_1,param_2);
  return;
}

