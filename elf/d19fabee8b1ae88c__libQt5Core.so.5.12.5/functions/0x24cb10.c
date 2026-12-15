// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024cb10
// address: 0x24cb10
// body: available
// range: 0x24cb10-0x24cc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24cb5c to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024cb10(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  char *__assertion;
  undefined1 *puVar2;
  uint __line;
  undefined1 auStack_430 [536];
  undefined1 auStack_218 [536];
  
  iVar1 = param_3 + (int)param_2;
  if (iVar1 < 0x137) {
    if (iVar1 < -0x143) {
      __assertion = "buffer.length() + exponent > kMinDecimalPower";
      __line = 0x18d;
    }
    else {
      if ((int)param_2 < 0x30d) {
        FUN_00245748(auStack_430);
        FUN_00245748(auStack_218);
        FUN_00247034(auStack_430,param_1,param_2);
        FUN_0024605c(auStack_218,param_4);
        if (param_3 < 0) {
          param_3 = -param_3;
          puVar2 = auStack_218;
        }
        else {
          puVar2 = auStack_430;
        }
        FUN_0024686c(puVar2,param_3);
        if (param_5 < 1) {
          param_5 = -param_5;
          puVar2 = auStack_430;
        }
        else {
          puVar2 = auStack_218;
        }
        FUN_00246814(puVar2,param_5);
        FUN_00245934(auStack_430,auStack_218);
        return;
      }
      __assertion = "buffer.length() <= kMaxSignificantDecimalDigits";
      __line = 0x18e;
    }
  }
  else {
    __assertion = "buffer.length() + exponent <= kMaxDecimalPower + 1";
    __line = 0x18c;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/strtod.cc",__line,
                "int double_conversion::CompareBufferWithDiyFp(double_conversion::Vector<const char>, int, double_conversion::DiyFp)"
               );
}

