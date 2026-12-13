// 功能：功能未能确认；可见对 qsort、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00144288
// address: 0x144288
// body: available
// range: 0x144288-0x14436b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1442b8 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00144288(long param_1)

{
  long lVar1;
  char *__assertion;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  
  if (param_1 == 0) {
    __assertion = "hctl";
    uVar4 = 0x1aa;
  }
  else {
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar1 = param_1 + 8;
      *(long *)(param_1 + 8) = lVar1;
      *(long *)(param_1 + 0x10) = lVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001dcfc8);
      DAT_001dcfc0 = param_1;
      qsort(*(void **)(param_1 + 0x20),(ulong)*(uint *)(param_1 + 0x1c),8,
            (__compar_fn_t)&LAB_00144270);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001dcfc8);
      uVar4 = *(uint *)(param_1 + 0x1c);
      for (lVar2 = 0; (uint)lVar2 < uVar4; lVar2 = lVar2 + 1) {
        plVar5 = *(long **)(param_1 + 0x10);
        lVar3 = *(long *)(*(long *)(param_1 + 0x20) + lVar2 * 8);
        *plVar5 = lVar3 + 0x40;
        *(long *)(lVar3 + 0x40) = lVar1;
        *(long **)(lVar3 + 0x48) = plVar5;
        *(long *)(param_1 + 0x10) = lVar3 + 0x40;
      }
      return;
    }
    __assertion = "hctl->compare";
    uVar4 = 0x1ab;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"hcontrol.c",uVar4,"snd_hctl_sort");
}

