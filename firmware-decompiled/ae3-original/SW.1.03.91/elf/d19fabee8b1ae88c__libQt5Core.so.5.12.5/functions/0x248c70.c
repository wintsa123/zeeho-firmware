// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00248c70
// address: 0x248c70
// body: available
// range: 0x248c70-0x248db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x248da4 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00248c70(double param_1,uint *param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  char local_89;
  int local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  if (((ulong)param_1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    uVar2 = FUN_0024879c(param_2,param_4);
  }
  else {
    uVar1 = param_3 + 1;
    if (uVar1 < 0x7a) {
      if (param_3 == -1) {
        FUN_00248830(0,0,auStack_80,0x7a,&local_89,&local_84,&local_88);
      }
      else {
        FUN_00248830(3,uVar1,auStack_80,0x7a,&local_89,&local_84,&local_88);
        if ((int)uVar1 < (int)local_84) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("decimal_rep_length <= requested_digits + 1",
                        "../3rdparty/double-conversion/double-conversion.cc",0x107,
                        "bool double_conversion::DoubleToStringConverter::ToExponential(double, int, double_conversion::StringBuilder*) const"
                       );
        }
        for (lVar3 = (long)(int)local_84; (int)lVar3 <= param_3; lVar3 = lVar3 + 1) {
          auStack_80[lVar3] = 0x30;
        }
        local_84 = uVar1;
      }
      if ((local_89 != '\0') && (param_1 != 0.0 || (*param_2 & 8) == 0)) {
        FUN_002496e8(param_4,0x2d);
      }
      FUN_00248464(param_2,auStack_80,local_84,local_88 + -1,param_4);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

