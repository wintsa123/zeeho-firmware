// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024637c
// address: 0x24637c
// body: available
// range: 0x24637c-0x246547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x246400 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024637c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char *__assertion;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  
  cVar5 = FUN_002458fc();
  if (cVar5 == '\0') {
    uVar8 = 0xaa;
  }
  else {
    cVar5 = FUN_002458fc(param_2);
    if (cVar5 == '\0') {
      __assertion = "other.IsClamped()";
      uVar8 = 0xab;
      goto LAB_00246400;
    }
    FUN_00246270(param_1,param_2);
    iVar2 = *(int *)(param_1 + 0x214);
    iVar3 = *(int *)(param_2 + 0x214);
    iVar9 = iVar2 + *(int *)(param_1 + 0x210);
    iVar1 = iVar3 + *(int *)(param_2 + 0x210);
    if (iVar9 < iVar1) {
      iVar9 = iVar1;
    }
    FUN_00245730((iVar9 + 1) - iVar2);
    iVar3 = iVar3 - iVar2;
    if (iVar3 < 0) {
      __assertion = "bigit_pos >= 0";
      uVar8 = 0xc0;
      goto LAB_00246400;
    }
    uVar8 = 0;
    for (iVar9 = iVar3; iVar9 - iVar3 < *(int *)(param_2 + 0x210); iVar9 = iVar9 + 1) {
      puVar6 = (uint *)FUN_0024726c(param_1 + 0x200,iVar9);
      piVar7 = (int *)FUN_0024726c(param_2 + 0x200,iVar9 - iVar3);
      uVar8 = *puVar6 + *piVar7 + uVar8;
      *puVar6 = uVar8 & 0xfffffff;
      uVar8 = uVar8 >> 0x1c;
    }
    for (; uVar8 != 0; uVar8 = uVar8 + uVar4 >> 0x1c) {
      puVar6 = (uint *)FUN_0024726c(param_1 + 0x200,iVar9);
      uVar4 = *puVar6;
      iVar9 = iVar9 + 1;
      *puVar6 = uVar8 + uVar4 & 0xfffffff;
    }
    iVar1 = *(int *)(param_1 + 0x210);
    if (*(int *)(param_1 + 0x210) < iVar9) {
      iVar1 = iVar9;
    }
    *(int *)(param_1 + 0x210) = iVar1;
    cVar5 = FUN_002458fc(param_1);
    if (cVar5 != '\0') {
      return;
    }
    uVar8 = 0xcf;
  }
  __assertion = "IsClamped()";
LAB_00246400:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/bignum.cc",uVar8,
                "void double_conversion::Bignum::AddBignum(const double_conversion::Bignum&)");
}

