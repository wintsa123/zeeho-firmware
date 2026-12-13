// 功能：功能未能确认；可见对 stack_list_del、_dl_deallocate_tls 的调用。
// rea decompile_all
// name: __free_stacks
// address: 0x105fd0
// body: available
// range: 0x105fd0-0x106093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106090 to 0x105270 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __free_stacks(ulong param_1)

{
  int iVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  ppuVar4 = *(undefined ***)(PTR_stack_cache_00127270 + 8);
  ppuVar2 = (undefined **)PTR_stack_cache_00127270;
  if ((undefined **)PTR_stack_cache_00127270 == &stack_cache) {
    return;
  }
  do {
    if (*(int *)(ppuVar2 + 2) < 1) {
      ppuVar3 = ppuVar2;
      stack_list_del(ppuVar2);
      stack_cache_actsize = stack_cache_actsize - (long)ppuVar2[0x7b];
      _dl_deallocate_tls(ppuVar3 + 0xc6,0);
      iVar1 = munmap(ppuVar2[0x7a],(size_t)ppuVar2[0x7b]);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (stack_cache_actsize <= param_1) {
        return;
      }
    }
    if (ppuVar4 == &stack_cache) {
      return;
    }
    ppuVar2 = ppuVar4;
    ppuVar4 = (undefined **)ppuVar4[1];
  } while( true );
}

