// 功能：功能未能确认；可见对 snd_mixer_selem_has_playback_channel、snd_mixer_selem_set_playback_switch 的调用。
// rea decompile_all
// name: snd_mixer_selem_set_playback_switch_all
// address: 0x15033c
// body: available
// range: 0x15033c-0x150403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150370 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_mixer_selem_set_playback_switch_all(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *__assertion;
  undefined8 uVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    __assertion = "elem";
  }
  else {
    iVar3 = 0;
    if (*param_1 == 0) {
      do {
        iVar1 = snd_mixer_selem_has_playback_channel(param_1,iVar3);
        if (iVar1 != 0) {
          uVar2 = snd_mixer_selem_set_playback_switch(param_1,iVar3,param_2);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          if ((iVar3 == 0) &&
             (iVar1 = snd_mixer_selem_has_playback_switch_joined(param_1), iVar1 != 0)) {
            return 0;
          }
        }
        iVar3 = iVar3 + 1;
        if (iVar3 == 0x20) {
          return 0;
        }
      } while( true );
    }
    __assertion = "(elem)->type == SND_MIXER_ELEM_SIMPLE";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"simple.c",0x21b,"snd_mixer_selem_set_playback_switch_all");
}

