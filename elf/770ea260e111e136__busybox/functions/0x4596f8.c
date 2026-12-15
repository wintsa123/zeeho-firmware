// 功能：功能未能确认；可见对 chmod 的调用。
// rea decompile_all
// name: FUN_004596f8
// address: 0x4596f8
// body: available
// range: 0x4596f8-0x4597d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4597b4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004596f8(char *param_1,long param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  __mode_t __mode;
  long lVar2;
  undefined8 uVar3;
  
  if (param_4 == 0) {
    iVar1 = FUN_004076b0();
    if (iVar1 == 0) {
LAB_0045971c:
      __mode = FUN_00481960(param_3,*(undefined4 *)(param_2 + 0x10));
      if (__mode == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("invalid mode \'%s\'",param_3);
      }
      iVar1 = chmod(param_1,__mode);
      if (iVar1 == 0) {
        if (((DAT_004be484 >> 1 & 1) != 0) ||
           (((DAT_004be484 >> 2 & 1) != 0 && (*(__mode_t *)(param_2 + 0x10) != __mode)))) {
          lVar2 = FUN_004812c0(__mode);
          printf("mode of \'%s\' changed to %04o (%s)\n",param_1,__mode & 0xfff,(char *)(lVar2 + 1))
          ;
        }
        goto LAB_00459794;
      }
    }
    if ((DAT_004be484 >> 3 & 1) == 0) {
      FUN_00408150(param_1);
    }
    uVar3 = 0;
  }
  else {
    if ((*(uint *)(param_2 + 0x10) & 0xf000) != 0xa000) goto LAB_0045971c;
LAB_00459794:
    uVar3 = 1;
  }
  return uVar3;
}

