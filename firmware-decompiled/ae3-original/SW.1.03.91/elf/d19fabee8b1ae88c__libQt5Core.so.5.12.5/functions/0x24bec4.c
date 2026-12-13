// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024bec4
// address: 0x24bec4
// body: available
// range: 0x24bec4-0x24c01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24bf10 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024bec4(double *param_1,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__assertion;
  uint __line;
  char *__function;
  double dVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long local_10;
  int local_8;
  
  dVar5 = *param_1;
  if (0.0 < dVar5) {
    if ((long)dVar5 < 0) {
      __assertion = "Sign() > 0";
      __function = "double_conversion::DiyFp double_conversion::Double::AsDiyFp() const";
      __line = 0x3c;
    }
    else {
      if (((ulong)dVar5 & 0x7ff0000000000000) != 0x7ff0000000000000) {
        uVar6 = (ulong)dVar5 & 0xfffffffffffff;
        if (((ulong)dVar5 & 0x7ff0000000000000) != 0) {
          uVar6 = uVar6 + 0x10000000000000;
        }
        lVar7 = uVar6 * 2;
        iVar3 = FUN_0024be28(param_1);
        iVar8 = iVar3 + -1;
        local_10 = lVar7 + 1;
        local_8 = iVar8;
        FUN_0024bdc0(&local_10);
        iVar2 = local_8;
        lVar1 = local_10;
        if ((((ulong)*param_1 & 0xfffffffffffff) == 0) &&
           (iVar4 = FUN_0024be28(param_1), iVar4 != -0x432)) {
          lVar7 = uVar6 * 4;
          iVar8 = iVar3 + -2;
        }
        *param_3 = lVar1;
        *(int *)(param_3 + 1) = iVar2;
        *param_2 = lVar7 + -1 << ((ulong)(uint)(iVar8 - iVar2) & 0x3f);
        *(int *)(param_2 + 1) = iVar2;
        return;
      }
      __assertion = "!IsSpecial()";
      __function = "double_conversion::DiyFp double_conversion::Double::AsDiyFp() const";
      __line = 0x3d;
    }
  }
  else {
    __assertion = "value() > 0.0";
    __function = 
    "void double_conversion::Double::NormalizedBoundaries(double_conversion::DiyFp*, double_conversion::DiyFp*) const"
    ;
    __line = 0xac;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/ieee.h",__line,__function);
}

