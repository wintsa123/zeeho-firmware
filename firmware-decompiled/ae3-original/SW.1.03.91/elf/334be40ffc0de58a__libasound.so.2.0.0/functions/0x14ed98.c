// 功能：功能未能确认；可见对 snd_mixer_poll_descriptors、__assert_fail 的调用。
// rea decompile_all
// name: snd_mixer_wait
// address: 0x14ed98
// body: available
// range: 0x14ed98-0x14ee6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14ee20 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_mixer_wait(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  pollfd *__fds;
  int *piVar3;
  pollfd apStack_80 [16];
  
  __fds = apStack_80;
  iVar1 = snd_mixer_poll_descriptors(param_1,__fds,0x10);
  if (-1 < iVar1) {
    if (0x10 < iVar1) {
      __fds = malloc((long)iVar1 << 3);
      if (__fds == (pollfd *)0x0) {
        return -0xc;
      }
      iVar2 = snd_mixer_poll_descriptors(param_1,__fds,iVar1);
      if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("err == count","mixer.c",0x307,"snd_mixer_wait");
      }
    }
    iVar1 = poll(__fds,(long)iVar1,param_2);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      iVar1 = -*piVar3;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

