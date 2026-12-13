// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00204568
// address: 0x204568
// body: available
// range: 0x204568-0x204657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x204634 to 0x11f1d0 free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x204654 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00204568(void *param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  
  lVar2 = *(long *)((long)param_1 + 0x10);
  uVar3 = *(ulong *)((long)param_1 + 0x18);
  if (uVar3 != 0) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      plVar1 = (long *)(lVar2 + lVar4);
      if ((0 < (int)plVar1[2]) && (plVar1[8] != 0)) {
        if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("deriv->steps[cnt].__shlib_handle != NULL","gconv_db.c",0xb9,
                        "free_derivation");
        }
        pcVar6 = (code *)(plVar1[8] ^ ___pointer_chk_guard);
        _dl_mcount_wrapper_check(pcVar6);
        (*pcVar6)(*(long *)((long)param_1 + 0x10) + lVar4);
        lVar2 = *(long *)((long)param_1 + 0x10);
        uVar3 = *(ulong *)((long)param_1 + 0x18);
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x68;
    } while (uVar5 < uVar3);
  }
  if (lVar2 != 0) {
    free(*(void **)(lVar2 + 0x18));
    free(*(void **)(*(long *)((long)param_1 + 0x10) + *(long *)((long)param_1 + 0x18) * 0x68 + -0x48
                   ));
    free(*(void **)((long)param_1 + 0x10));
  }
  free(param_1);
  return;
}

