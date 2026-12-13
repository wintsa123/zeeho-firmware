// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_002465a8
// address: 0x2465a8
// body: available
// range: 0x2465a8-0x246727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2465f4 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x246724 to 0x2458a0 FUN_002458a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002465a8(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *__assertion;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  
  cVar3 = FUN_002458fc();
  if (cVar3 == '\0') {
    __assertion = "IsClamped()";
    uVar7 = 0xd4;
  }
  else {
    cVar3 = FUN_002458fc(param_2);
    if (cVar3 == '\0') {
      __assertion = "other.IsClamped()";
      uVar7 = 0xd5;
    }
    else {
      iVar4 = FUN_00245934(param_2,param_1);
      if (iVar4 < 1) {
        FUN_00246270(param_1,param_2);
        iVar1 = *(int *)(param_2 + 0x214);
        iVar2 = *(int *)(param_1 + 0x214);
        uVar7 = 0;
        for (iVar4 = 0; iVar8 = iVar4 + (iVar1 - iVar2), iVar4 < *(int *)(param_2 + 0x210);
            iVar4 = iVar4 + 1) {
          puVar5 = (uint *)FUN_0024726c(param_1 + 0x200,iVar8);
          piVar6 = (int *)FUN_0024726c(param_2 + 0x200,iVar4);
          uVar7 = (*puVar5 - *piVar6) - uVar7;
          *puVar5 = uVar7 & 0xfffffff;
          uVar7 = uVar7 >> 0x1f;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1 >> 0x1f) {
          puVar5 = (uint *)FUN_0024726c(param_1 + 0x200,iVar8);
          uVar7 = *puVar5;
          iVar8 = iVar8 + 1;
          *puVar5 = uVar7 - 1 & 0xfffffff;
        }
        FUN_002458a0(param_1);
        return;
      }
      __assertion = "LessEqual(other, *this)";
      uVar7 = 0xd7;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/bignum.cc",uVar7,
                "void double_conversion::Bignum::SubtractBignum(const double_conversion::Bignum&)");
}

