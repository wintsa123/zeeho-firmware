// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: snd_pcm_scope_s16_open
// address: 0x181a30
// body: available
// range: 0x181a30-0x181b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x181a74 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_pcm_scope_s16_open(long param_1,char *param_2,undefined8 *param_3)

{
  void *__ptr;
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x10) != 0x10) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcm->type == SND_PCM_TYPE_METER","pcm_meter.c",0x49d,"snd_pcm_scope_s16_open");
  }
  lVar4 = *(long *)(param_1 + 0x1b0);
  __ptr = calloc(1,0x30);
  if (__ptr != (void *)0x0) {
    plVar1 = calloc(1,0x30);
    if (plVar1 != (long *)0x0) {
      if (param_2 != (char *)0x0) {
        pcVar2 = strdup(param_2);
        *(char **)((long)__ptr + 8) = pcVar2;
      }
      plVar3 = *(long **)(lVar4 + 0x40);
      *(undefined ***)((long)__ptr + 0x10) = &PTR_FUN_001d8598;
      *(long **)((long)__ptr + 0x18) = plVar1;
      *plVar1 = param_1;
      *plVar3 = (long)__ptr + 0x20;
      *(long **)((long)__ptr + 0x28) = plVar3;
      *(long *)((long)__ptr + 0x20) = lVar4 + 0x38;
      *(long *)(lVar4 + 0x40) = (long)__ptr + 0x20;
      *param_3 = __ptr;
      return 0;
    }
    free(__ptr);
  }
  return 0xfffffff4;
}

