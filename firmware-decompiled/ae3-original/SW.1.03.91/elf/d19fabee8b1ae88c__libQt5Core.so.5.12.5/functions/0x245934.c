// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00245934
// address: 0x245934
// body: available
// range: 0x245934-0x245a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24597c to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00245934(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  char *__assertion;
  undefined8 uVar7;
  int iVar8;
  
  cVar4 = FUN_002458fc();
  if (cVar4 == '\0') {
    __assertion = "a.IsClamped()";
    uVar5 = 0x26c;
  }
  else {
    cVar4 = FUN_002458fc(param_2);
    if (cVar4 != '\0') {
      iVar2 = *(int *)(param_2 + 0x214);
      iVar3 = *(int *)(param_1 + 0x214);
      iVar1 = iVar2 + *(int *)(param_2 + 0x210);
      iVar8 = iVar3 + *(int *)(param_1 + 0x210);
      if (iVar8 < iVar1) {
LAB_00245a34:
        uVar7 = 0xffffffff;
      }
      else {
        if (iVar8 <= iVar1) {
          do {
            iVar8 = iVar8 + -1;
            iVar1 = iVar3;
            if (iVar2 < iVar3) {
              iVar1 = iVar2;
            }
            if (iVar8 < iVar1) {
              return 0;
            }
            uVar5 = FUN_0024585c(param_1,iVar8);
            uVar6 = FUN_0024585c(param_2,iVar8);
            if (uVar5 < uVar6) goto LAB_00245a34;
          } while (uVar5 <= uVar6);
        }
        uVar7 = 1;
      }
      return uVar7;
    }
    __assertion = "b.IsClamped()";
    uVar5 = 0x26d;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/bignum.cc",uVar5,
                "static int double_conversion::Bignum::Compare(const double_conversion::Bignum&, const double_conversion::Bignum&)"
               );
}

