// 功能：功能未能确认；可见对 gettimeofday、AwMessageQueuePostMessage 的调用。
// rea decompile_all
// name: e843419@0004_00000038_21f4
// address: 0x10db78
// body: available
// range: 0x10db78-0x10db7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int e843419_0004_00000038_21f4(long param_1)

{
  int iVar1;
  long unaff_x29;
  
  printf("%s: %s <%s:%u>: diff = %d\n",*(undefined8 *)(param_1 + 0x18),"awplayer","XPlayerSeekTo",
         0x391,(ulong)*(uint *)(unaff_x29 + 0xa4));
  if ((*(int *)(unaff_x29 + 0xa4) < -999) || (999 < *(int *)(unaff_x29 + 0xa4))) {
    if ((*(int *)(*(long *)(unaff_x29 + 0xa8) + 0x44c) == 1) ||
       (*(int *)(*(long *)(unaff_x29 + 0xa8) + 0x44c) == 2)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ++++++ reset url\n",_memset,"awplayer","XPlayerSeekTo",0x3a4);
      }
      gettimeofday((timeval *)(unaff_x29 + 0x28),(__timezone_ptr_t)0x0);
      *(long *)(*(long *)(unaff_x29 + 0xa8) + 0x460) =
           *(long *)(unaff_x29 + 0x28) * 1000000 + *(long *)(unaff_x29 + 0x30);
      *(int *)(*(long *)(unaff_x29 + 0xa8) + 0x490) = *(int *)(unaff_x29 + 0x14) + 20000;
      memset((void *)(unaff_x29 + 0x50),0,0x50);
      *(undefined4 *)(unaff_x29 + 0x50) = 0x10b;
      *(long *)(unaff_x29 + 0x60) = *(long *)(unaff_x29 + 0xa8) + 0x1d0;
      *(long *)(unaff_x29 + 0x68) = *(long *)(unaff_x29 + 0xa8) + 0x2e8;
      *(long *)(unaff_x29 + 0x70) = (long)*(int *)(unaff_x29 + 0x14);
      AwMessageQueuePostMessage(**(undefined8 **)(unaff_x29 + 0xa8),unaff_x29 + 0x50);
      SemTimedWait(*(long *)(unaff_x29 + 0xa8) + 0x1d0,0xffffffffffffffff);
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: seek\n",_memset,"awplayer","XPlayerSeekTo",0x3b6);
      }
      *(undefined4 *)(*(long *)(unaff_x29 + 0xa8) + 0x310) = 0;
      memset((void *)(unaff_x29 + 0x50),0,0x50);
      *(undefined4 *)(unaff_x29 + 0x50) = 0x10a;
      *(long *)(unaff_x29 + 0x60) = *(long *)(unaff_x29 + 0xa8) + 0x1d0;
      *(long *)(unaff_x29 + 0x68) = *(long *)(unaff_x29 + 0xa8) + 0x2e8;
      *(long *)(unaff_x29 + 0x70) = (long)*(int *)(unaff_x29 + 0x14);
      AwMessageQueuePostMessage(**(undefined8 **)(unaff_x29 + 0xa8),unaff_x29 + 0x50);
      SemTimedWait(*(long *)(unaff_x29 + 0xa8) + 0x1d0,0xffffffffffffffff);
    }
    iVar1 = *(int *)(*(long *)(unaff_x29 + 0xa8) + 0x2e8);
  }
  else {
    if ((*(int *)(*(long *)(unaff_x29 + 0xa8) + 0x44c) == 1) &&
       (*(int *)(*(long *)(unaff_x29 + 0xa8) + 0x8c) == 0x10)) {
      gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
      DemuxCompSetLiveMode(*(DemuxComp **)(*(long *)(unaff_x29 + 0xa8) + 0x10),2);
      *(long *)(*(long *)(unaff_x29 + 0xa8) + 0x460) =
           *(long *)(unaff_x29 + 0x38) * 1000000 + *(long *)(unaff_x29 + 0x40) +
           (long)*(int *)(unaff_x29 + 0x14) * -1000;
    }
    *(undefined4 *)(*(long *)(unaff_x29 + 0xa8) + 0x480) = 1;
    iVar1 = XPlayerStart(*(XPlayer **)(unaff_x29 + 0x18));
  }
  return iVar1;
}

