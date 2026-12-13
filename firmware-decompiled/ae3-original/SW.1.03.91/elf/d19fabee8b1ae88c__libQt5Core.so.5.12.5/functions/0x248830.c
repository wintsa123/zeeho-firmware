// 功能：功能未能确认；可见对 abort、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00248830
// address: 0x248830
// body: available
// range: 0x248830-0x248a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2488a8 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x248a5c to 0x18ddc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00248830(double param_1,uint param_2,int param_3,undefined8 param_4,undefined4 param_5,
                 undefined1 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  char cVar1;
  char *__assertion;
  undefined1 *puVar2;
  undefined8 uVar3;
  uint __line;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_002496a0(&local_10,param_4,param_5);
  if (((ulong)param_1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    __assertion = "!Double(v).IsSpecial()";
    __line = 0x16d;
  }
  else {
    if (-1 < param_3 || param_2 < 2) {
      if ((long)param_1 < 0) {
        param_1 = -param_1;
        *param_6 = 1;
      }
      else {
        *param_6 = 0;
      }
      if (param_3 == 0 && param_2 == 3) {
        puVar2 = (undefined1 *)FUN_00247c1c(&local_10,0);
        *puVar2 = 0;
        *param_7 = 0;
      }
      else if (param_1 == 0.0) {
        puVar2 = (undefined1 *)FUN_00247c1c(&local_10,0);
        *puVar2 = 0x30;
        puVar2 = (undefined1 *)FUN_00247c1c(&local_10,1);
        *puVar2 = 0;
        *param_7 = 1;
        *param_8 = 1;
      }
      else {
        switch(param_2) {
        case 0:
          cVar1 = FUN_0024b55c(param_1,0,0,local_10,uStack_8,param_7,param_8);
          if (cVar1 != '\0') {
            return;
          }
          uVar3 = 0;
          break;
        case 1:
          cVar1 = FUN_0024b55c(param_1,1,0,local_10,uStack_8,param_7,param_8);
          if (cVar1 != '\0') {
            return;
          }
          uVar3 = 1;
          break;
        case 2:
          cVar1 = FUN_0024c7a4(param_1,param_3,local_10,uStack_8,param_7,param_8);
          if (cVar1 != '\0') {
            return;
          }
          uVar3 = 2;
          break;
        case 3:
          cVar1 = FUN_0024b55c(param_1,2,param_3,local_10,uStack_8,param_7,param_8);
          if (cVar1 != '\0') {
            return;
          }
          uVar3 = 3;
          break;
        default:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        FUN_002474bc(param_1,uVar3,param_3,local_10,uStack_8,param_7,param_8);
        puVar2 = (undefined1 *)FUN_00247c1c(&local_10,*param_7);
        *puVar2 = 0;
      }
      return;
    }
    __assertion = "mode == SHORTEST || mode == SHORTEST_SINGLE || requested_digits >= 0";
    __line = 0x16e;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/double-conversion.cc",__line,
                "static void double_conversion::DoubleToStringConverter::DoubleToAscii(double, double_conversion::DoubleToStringConverter::DtoaMode, int, char*, int, bool*, int*, int*)"
               );
}

