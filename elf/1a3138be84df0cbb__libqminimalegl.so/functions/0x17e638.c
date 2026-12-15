// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x494 处的操作。
// rea decompile_all
// name: FUN_0017e638
// address: 0x17e638
// body: available
// range: 0x17e638-0x17e7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17e694 to 0x171b7c FUN_00171b7c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017e638(long param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(long *)(param_1 + 0x428) == 0) {
    if (param_4 == 0) {
      param_4 = *(int *)(param_1 + 0x430);
    }
    if ((param_4 == 3) || ((param_4 == 2 && ((*(uint *)(param_1 + 0x288) >> 0x1d & 1) != 0)))) {
      iVar2 = FUN_0017bda4(param_1);
      if (iVar2 == 0) goto LAB_0017e668;
LAB_0017e708:
      if (param_4 != 3) goto LAB_0017e77c;
LAB_0017e710:
      iVar2 = *(int *)(param_1 + 0x494);
      if (iVar2 != 1) {
        if (iVar2 != 0) {
          if (iVar2 == 2) {
            *(undefined4 *)(param_1 + 0x494) = 1;
            FUN_00171bac(param_1,"no space in chunk cache");
            goto LAB_0017e668;
          }
          *(int *)(param_1 + 0x494) = iVar2 + -1;
        }
        FUN_00180fd4(param_1,param_2,param_1 + 0x4a0,1);
        goto LAB_0017e744;
      }
    }
    else {
      FUN_0017bd04(param_1,param_3);
LAB_0017e77c:
      if (param_4 == 2) {
LAB_0017e6d0:
        if ((*(uint *)(param_1 + 0x288) >> 0x1d & 1) != 0) goto LAB_0017e710;
      }
    }
LAB_0017e668:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0017bda4();
    if (iVar2 == 0) goto LAB_0017e668;
    iVar2 = (**(code **)(param_1 + 0x428))(param_1,param_1 + 0x4a0);
    if (iVar2 < 0) {
      pcVar3 = "error in user chunk";
      goto LAB_0017e690;
    }
    if (iVar2 == 0) {
      if (1 < param_4) goto LAB_0017e708;
      if (*(int *)(param_1 + 0x430) < 2) {
        FUN_001718cc(param_1,"Saving unknown chunk:");
        FUN_00171a34(param_1,
                     "forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks");
      }
      goto LAB_0017e6d0;
    }
LAB_0017e744:
    bVar1 = true;
  }
  if (*(long *)(param_1 + 0x4a8) != 0) {
    FUN_00172f94(param_1);
  }
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  if ((bVar1) || ((*(uint *)(param_1 + 0x288) >> 0x1d & 1) != 0)) {
    return;
  }
  pcVar3 = "unhandled critical chunk";
LAB_0017e690:
                    /* WARNING: Subroutine does not return */
  FUN_00171b7c(param_1,pcVar3);
}

