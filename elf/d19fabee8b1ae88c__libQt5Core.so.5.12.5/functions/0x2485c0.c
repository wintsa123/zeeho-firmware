// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_002485c0
// address: 0x2485c0
// body: available
// range: 0x2485c0-0x24879b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x248650 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x248680 to 0x249774 FUN_00249774 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x248784 to 0x2496e8 FUN_002496e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002485c0(uint *param_1,long param_2,int param_3,int param_4,int param_5,undefined8 param_6)

{
  char *__assertion;
  uint __line;
  
  if (param_4 < 1) {
    FUN_002496e8(param_6,0x30);
    if (param_5 < 1) {
LAB_0024874c:
      if (param_5 == 0) {
        if ((*param_1 >> 1 & 1) != 0) {
          FUN_002496e8(param_6,0x2e);
        }
        if ((*param_1 >> 2 & 1) != 0) {
          FUN_002496e8(param_6,0x30);
          return;
        }
      }
      return;
    }
    FUN_002496e8(param_6,0x2e);
    FUN_00249774(param_6,0x30,-param_4);
    if (param_3 <= param_4 + param_5) {
      FUN_002497c0(param_6,param_2,param_3);
      param_5 = (param_4 + param_5) - param_3;
      goto LAB_00248668;
    }
    __assertion = "length <= digits_after_point - (-decimal_point)";
    __line = 0x7f;
  }
  else {
    if (param_3 <= param_4) {
      FUN_002497c0(param_6);
      FUN_00249774(param_6,0x30,param_4 - param_3);
      if (0 < param_5) {
        FUN_002496e8(param_6,0x2e);
LAB_00248668:
        FUN_00249774(param_6,0x30,param_5);
        return;
      }
      goto LAB_0024874c;
    }
    if (param_5 < 1) {
      __assertion = "digits_after_point > 0";
      __line = 0x8e;
    }
    else {
      FUN_002497c0(param_6,param_2,param_4);
      param_3 = param_3 - param_4;
      FUN_002496e8(param_6,0x2e);
      if (param_3 <= param_5) {
        FUN_002497c0(param_6,param_2 + param_4,param_3);
        param_5 = param_5 - param_3;
        goto LAB_00248668;
      }
      __assertion = "length - decimal_point <= digits_after_point";
      __line = 0x91;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/double-conversion.cc",__line,
                "void double_conversion::DoubleToStringConverter::CreateDecimalRepresentation(const char*, int, int, int, double_conversion::StringBuilder*) const"
               );
}

