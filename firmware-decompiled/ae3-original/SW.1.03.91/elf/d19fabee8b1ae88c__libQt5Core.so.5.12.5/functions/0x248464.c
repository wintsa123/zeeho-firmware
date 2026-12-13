// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00248464
// address: 0x248464
// body: available
// range: 0x248464-0x2485bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24849c to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00248464(uint *param_1,undefined1 *param_2,int param_3,uint param_4,undefined8 param_5)

{
  long lVar1;
  char *__assertion;
  long lVar2;
  uint uVar3;
  char acStack_8 [5];
  undefined1 local_3;
  
  if (param_3 == 0) {
    __assertion = "length != 0";
    uVar3 = 0x51;
  }
  else {
    FUN_002496e8(param_5,*param_2);
    if (param_3 != 1) {
      FUN_002496e8(param_5,0x2e);
      FUN_002497c0(param_5,param_2 + 1,param_3 + -1);
    }
    FUN_002496e8(param_5,(char)param_1[6]);
    if ((int)param_4 < 0) {
      param_4 = -param_4;
      FUN_002496e8(param_5,0x2d);
    }
    else {
      if ((*param_1 & 1) != 0) {
        FUN_002496e8(param_5,0x2b);
      }
      if (param_4 == 0) {
        FUN_002496e8(param_5,0x30);
        return;
      }
    }
    if ((double)(int)param_4 < 10000.0) {
      local_3 = 0;
      lVar1 = 4;
      do {
        lVar2 = lVar1;
        uVar3 = param_4 / 10;
        acStack_8[lVar2] = (char)param_4 + (char)uVar3 * -10 + '0';
        lVar1 = lVar2 + -1;
        param_4 = uVar3;
      } while (uVar3 != 0);
      FUN_002497c0(param_5,acStack_8 + (int)lVar2,5 - (int)lVar2);
      return;
    }
    __assertion = "exponent < 1e4";
    uVar3 = 100;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/double-conversion.cc",uVar3,
                "void double_conversion::DoubleToStringConverter::CreateExponentialRepresentation(const char*, int, int, double_conversion::StringBuilder*) const"
               );
}

