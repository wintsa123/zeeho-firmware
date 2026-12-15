// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00185d70
// address: 0x185d70
// body: available
// range: 0x185d70-0x185ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x185df4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00185d70(int param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *__ptr;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  
  puVar2 = (undefined8 *)(param_2 + 0x58);
  if (param_1 == 0) {
    puVar2 = (undefined8 *)(param_2 + 0x48);
  }
  puVar4 = (undefined8 *)*puVar2;
  while( true ) {
    if (puVar2 == puVar4) {
      return;
    }
    __ptr = (long *)puVar4[0x10];
    while (plVar6 = (long *)*__ptr, __ptr != puVar4 + 0x10) {
      if (*(code **)(puVar4[5] + 0x88) != (code *)0x0) {
        (**(code **)(puVar4[5] + 0x88))(__ptr[3]);
      }
      if (*(code **)(puVar4[5] + 0x90) != (code *)0x0) {
        (**(code **)(puVar4[5] + 0x90))(__ptr[3]);
      }
      if (__ptr[9] != 0) {
        uVar5 = 0;
        while( true ) {
          if (*(uint *)(__ptr + 5) <= (uint)uVar5) break;
          lVar1 = uVar5 * 8;
          uVar5 = (ulong)((uint)uVar5 + 1);
          free(*(void **)(__ptr[9] + lVar1));
        }
        free((void *)__ptr[9]);
      }
      if (__ptr[0xf] != 0) {
        uVar5 = 0;
        while( true ) {
          if (*(uint *)(__ptr + 0xb) <= (uint)uVar5) break;
          lVar1 = uVar5 * 8;
          uVar5 = (ulong)((uint)uVar5 + 1);
          free(*(void **)(__ptr[0xf] + lVar1));
        }
        free((void *)__ptr[0xf]);
      }
      free((void *)__ptr[10]);
      free((void *)__ptr[0x10]);
      plVar3 = (long *)__ptr[1];
      *plVar3 = *__ptr;
      *(long **)(*__ptr + 8) = plVar3;
      free((void *)__ptr[6]);
      free((void *)__ptr[8]);
      free((void *)__ptr[0xc]);
      free((void *)__ptr[0xe]);
      free(__ptr);
      __ptr = plVar6;
    }
    if (__ptr != (long *)puVar4[0x10]) break;
    puVar4 = (undefined8 *)*puVar4;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("list_empty(&plugin->instances)","pcm_ladspa.c",0x164,
                "snd_pcm_ladspa_free_instances");
}

