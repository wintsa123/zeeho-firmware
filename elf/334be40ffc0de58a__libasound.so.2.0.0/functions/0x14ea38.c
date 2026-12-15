// 功能：功能未能确认；可见对 snd_mixer_class_unregister、snd_hctl_close 的调用。
// rea decompile_all
// name: snd_mixer_close
// address: 0x14ea38
// body: available
// range: 0x14ea38-0x14eb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14eab4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_mixer_close(undefined8 *param_1)

{
  int iVar1;
  char *__assertion;
  uint __line;
  void *pvVar2;
  int iVar3;
  
  if (param_1 == (void *)0x0) {
    __assertion = "mixer";
    __line = 0x25c;
  }
  else {
    while ((undefined8 *)param_1[2] != param_1 + 2) {
      snd_mixer_class_unregister();
    }
    if ((undefined8 *)param_1[4] == param_1 + 4) {
      if (*(int *)(param_1 + 7) == 0) {
        iVar3 = 0;
        free((void *)param_1[6]);
        param_1[6] = 0;
        while (pvVar2 = (void *)*param_1, param_1 != pvVar2) {
          iVar1 = snd_hctl_close(*(undefined8 *)((long)pvVar2 + -8));
          if (iVar1 < 0) {
            iVar3 = iVar1;
          }
          FUN_0014de1c(pvVar2);
          free((void *)((long)pvVar2 + -8));
        }
        free(param_1);
        return iVar3;
      }
      __assertion = "mixer->count == 0";
      __line = 0x263;
    }
    else {
      __assertion = "list_empty(&mixer->elems)";
      __line = 0x262;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"mixer.c",__line,"snd_mixer_close");
}

