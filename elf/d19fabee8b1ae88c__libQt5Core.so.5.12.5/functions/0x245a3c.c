// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00245a3c
// address: 0x245a3c
// body: available
// range: 0x245a3c-0x245bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x245a90 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00245a3c(long param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *__assertion;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  do {
    lVar9 = param_2;
    cVar2 = FUN_002458fc(param_1);
    if (cVar2 == '\0') {
      __assertion = "a.IsClamped()";
      uVar6 = 0x27e;
LAB_00245a90:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"../3rdparty/double-conversion/bignum.cc",uVar6,
                    "static int double_conversion::Bignum::PlusCompare(const double_conversion::Bignum&, const double_conversion::Bignum&, const double_conversion::Bignum&)"
                   );
    }
    cVar2 = FUN_002458fc(lVar9);
    if (cVar2 == '\0') {
      __assertion = "b.IsClamped()";
      uVar6 = 0x27f;
      goto LAB_00245a90;
    }
    cVar2 = FUN_002458fc(param_3);
    if (cVar2 == '\0') {
      __assertion = "c.IsClamped()";
      uVar6 = 0x280;
      goto LAB_00245a90;
    }
    iVar4 = *(int *)(lVar9 + 0x214);
    iVar1 = *(int *)(param_1 + 0x214);
    iVar8 = iVar4 + *(int *)(lVar9 + 0x210);
    iVar3 = iVar1 + *(int *)(param_1 + 0x210);
    if (iVar8 <= iVar3) {
      iVar5 = *(int *)(param_3 + 0x214);
      iVar7 = iVar5 + *(int *)(param_3 + 0x210);
      if (iVar3 + 1 < iVar7) {
        return -1;
      }
      if (iVar7 < iVar3) {
        return 1;
      }
      if ((iVar8 <= iVar1) && (iVar3 < iVar7)) {
        return -1;
      }
      if (iVar4 < iVar1) {
        iVar1 = iVar4;
      }
      iVar8 = 0;
      if (iVar5 < iVar1) {
        iVar1 = iVar5;
      }
      while( true ) {
        iVar7 = iVar7 + -1;
        if (iVar7 < iVar1) {
          return -(uint)(iVar8 != 0);
        }
        iVar3 = FUN_0024585c(param_1,iVar7);
        iVar4 = FUN_0024585c(lVar9,iVar7);
        iVar5 = FUN_0024585c(param_3,iVar7);
        if ((uint)(iVar8 + iVar5) < (uint)(iVar3 + iVar4)) break;
        uVar6 = (iVar8 + iVar5) - (iVar3 + iVar4);
        if (1 < uVar6) {
          return -1;
        }
        iVar8 = uVar6 * 0x10000000;
      }
      return 1;
    }
    param_2 = param_1;
    param_1 = lVar9;
  } while( true );
}

