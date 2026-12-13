// 功能：功能未能确认；可见对 update_panels、doupdate 的调用。
// rea decompile_all
// name: FUN_004055a0
// address: 0x4055a0
// body: available
// range: 0x4055a0-0x405787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x405658 to 0x4054c0 FUN_004054c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004055a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  char *pcVar5;
  int *piVar6;
  pollfd *__fds;
  ushort local_2;
  
  __fds = (pollfd *)0x0;
  iVar3 = 0;
  while( true ) {
    update_panels();
    doupdate();
    puVar4 = (undefined8 *)FUN_0040a1ec();
    if (puVar4 == (undefined8 *)0x0) break;
    iVar2 = snd_mixer_poll_descriptors_count(DAT_0041cab8);
    iVar1 = iVar2 + 1;
    if (iVar3 != iVar1) {
      free(__fds);
      __fds = (pollfd *)FUN_00405788((long)iVar1,8);
      iVar3 = fileno(stdin);
      __fds->fd = iVar3;
      __fds->events = 1;
    }
    iVar3 = snd_mixer_poll_descriptors(DAT_0041cab8,__fds + 1,iVar2);
    if (iVar3 < 0) {
      pcVar5 = "cannot get poll descriptors";
      goto LAB_00405658;
    }
    iVar3 = poll(__fds,(long)iVar1,-1);
    if (iVar3 < 0) {
      piVar6 = __errno_location();
      if (*piVar6 == 4) {
        __fds->revents = 0;
        doupdate();
        goto LAB_0040568c;
      }
      FUN_0040548c("poll error");
LAB_004056dc:
      if ((local_2 & 0x28) == 0) {
        if ((local_2 & 1) != 0) {
          snd_mixer_handle_events(DAT_0041cab8);
        }
      }
      else {
        FUN_004088bc();
      }
    }
    else {
LAB_0040568c:
      if ((__fds->revents & 0x38U) != 0) break;
      if (0 < (int)(iVar3 - ((ushort)__fds->revents & 1))) {
        iVar3 = snd_mixer_poll_descriptors_revents(DAT_0041cab8,__fds + 1,iVar2,&local_2);
        if (iVar3 < 0) {
          pcVar5 = "cannot get poll events";
LAB_00405658:
                    /* WARNING: Subroutine does not return */
          FUN_004054c0(pcVar5,iVar3);
        }
        goto LAB_004056dc;
      }
    }
    while( true ) {
      iVar3 = wgetch(*puVar4);
      if (iVar3 == -1) break;
      if (iVar3 == 0x19a) {
        FUN_0040a450();
      }
      else {
        (*(code *)puVar4[4])();
      }
      puVar4 = (undefined8 *)FUN_0040a1ec();
      if (puVar4 == (undefined8 *)0x0) goto LAB_00405748;
    }
    if (DAT_0041caa5 == '\0') {
      if (DAT_0041cab0 != '\0') goto LAB_00405714;
    }
    else {
      DAT_0041caa5 = '\0';
      FUN_00405d80();
LAB_00405714:
      DAT_0041cab0 = '\0';
      FUN_00406e6c();
    }
    iVar3 = iVar1;
  }
LAB_00405748:
  free(__fds);
  return;
}

