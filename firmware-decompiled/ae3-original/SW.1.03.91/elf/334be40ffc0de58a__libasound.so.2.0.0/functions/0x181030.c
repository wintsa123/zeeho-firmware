// 功能：功能未能确认；可见对 snd_pcm_avail_update、pthread_mutex_trylock 的调用。
// rea decompile_all
// name: FUN_00181030
// address: 0x181030
// body: available
// range: 0x181030-0x18110f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1810dc to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00181030(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  lVar2 = snd_pcm_avail_update(**(undefined8 **)(param_1 + 0x1b0));
  if ((0 < lVar2) && (*(int *)(param_1 + 0x14) == 1)) {
    lVar7 = *(long *)(param_1 + 0x1b0);
    iVar1 = pthread_mutex_trylock((pthread_mutex_t *)(lVar7 + 0x60));
    uVar3 = FUN_0017ff58(param_1);
    lVar4 = *(long *)(lVar7 + 0x10);
    lVar5 = **(long **)(param_1 + 0x130);
    *(long *)(lVar7 + 0x10) = lVar5;
    uVar6 = lVar5 - lVar4;
    if ((long)uVar6 < 0) {
      uVar6 = uVar6 + *(long *)(param_1 + 0xa0);
    }
    if (0 < (long)uVar6) {
      if (*(ulong *)(param_1 + 200) < uVar6) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(snd_pcm_uframes_t) frames <= pcm->buffer_size","pcm_meter.c",0x76,
                      "snd_pcm_meter_update_main");
      }
      FUN_00180004(param_1,uVar3);
    }
    if (-1 < iVar1) {
      pthread_mutex_unlock((pthread_mutex_t *)(lVar7 + 0x60));
    }
  }
  return lVar2;
}

