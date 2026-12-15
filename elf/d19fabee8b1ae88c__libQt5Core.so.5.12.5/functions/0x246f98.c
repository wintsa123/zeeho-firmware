// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00246f98
// address: 0x246f98
// body: available
// range: 0x246f98-0x247033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x247008 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00246f98(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  long lVar2;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_4 = param_3 + param_4;
  lVar2 = 0;
  local_10 = param_1;
  uStack_8 = param_2;
  while( true ) {
    if (param_4 <= param_3) {
      return lVar2;
    }
    pbVar1 = (byte *)FUN_002472b4(&local_10,param_3);
    if (9 < *pbVar1 - 0x30) break;
    param_3 = param_3 + 1;
    lVar2 = (long)(int)(*pbVar1 - 0x30) + lVar2 * 10;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("0 <= digit && digit <= 9","../3rdparty/double-conversion/bignum.cc",0x5f,
                "uint64_t double_conversion::ReadUInt64(double_conversion::Vector<const char>, int, int)"
               );
}

