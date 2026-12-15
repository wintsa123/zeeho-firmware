// 功能：功能未能确认；可见对 abort、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00245c00
// address: 0x245c00
// body: available
// range: 0x245c00-0x245def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x245c4c to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x245cf0 to 0x18ddc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x245dec to 0x2458a0 FUN_002458a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00245c00(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *__assertion;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  
  cVar5 = FUN_002458fc();
  if (cVar5 == '\0') {
    __assertion = "IsClamped()";
    uVar11 = 0x155;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x210);
    iVar10 = 0;
    iVar4 = iVar2 * 2;
    FUN_00245730(iVar4);
    if (0xff < iVar2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; iVar10 < *(int *)(param_1 + 0x210); iVar10 = iVar10 + 1) {
      puVar8 = (undefined4 *)FUN_0024726c(param_1 + 0x200,iVar10);
      puVar9 = (undefined4 *)FUN_0024726c(param_1 + 0x200,iVar2 + iVar10);
      *puVar9 = *puVar8;
    }
    lVar1 = param_1 + 0x200;
    uVar12 = 0;
    iVar10 = iVar2;
    while( true ) {
      iVar13 = *(int *)(param_1 + 0x210);
      iVar14 = iVar10 - iVar2;
      if (iVar13 <= iVar14) break;
      iVar13 = iVar14;
      do {
        puVar6 = (uint *)FUN_0024726c(lVar1,iVar13 + iVar2);
        puVar7 = (uint *)FUN_0024726c(lVar1,iVar10 - iVar13);
        iVar13 = iVar13 + -1;
        uVar12 = uVar12 + (ulong)*puVar6 * (ulong)*puVar7;
      } while (iVar13 != -1);
      puVar6 = (uint *)FUN_0024726c(lVar1,iVar14);
      iVar10 = iVar10 + 1;
      uVar11 = (uint)uVar12;
      uVar12 = uVar12 >> 0x1c;
      *puVar6 = uVar11 & 0xfffffff;
    }
    lVar1 = param_1 + 0x200;
    for (; iVar13 < iVar4; iVar13 = iVar13 + 1) {
      iVar3 = *(int *)(param_1 + 0x210);
      iVar10 = iVar3 + -1;
      iVar14 = iVar2 + iVar10;
      for (iVar10 = iVar13 - iVar10; iVar10 < iVar3; iVar10 = iVar10 + 1) {
        puVar6 = (uint *)FUN_0024726c(lVar1,iVar14);
        puVar7 = (uint *)FUN_0024726c(lVar1,iVar10 + iVar2);
        iVar14 = iVar14 + -1;
        uVar12 = uVar12 + (ulong)*puVar6 * (ulong)*puVar7;
      }
      puVar6 = (uint *)FUN_0024726c(lVar1,iVar13);
      uVar11 = (uint)uVar12;
      uVar12 = uVar12 >> 0x1c;
      *puVar6 = uVar11 & 0xfffffff;
    }
    if (uVar12 == 0) {
      *(int *)(param_1 + 0x210) = iVar4;
      *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) << 1;
      FUN_002458a0(param_1);
      return;
    }
    __assertion = "accumulator == 0";
    uVar11 = 0x193;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/bignum.cc",uVar11,
                "void double_conversion::Bignum::Square()");
}

