// 功能：功能未能确认；可见对 pthread_self、pthread_equal 的调用。
// rea decompile_all
// name: DemuxCompStart
// address: 0x114420
// body: available
// range: 0x114420-0x1145d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int DemuxCompStart(DemuxComp *d)

{
  int iVar1;
  pthread_t pVar2;
  DemuxComp *d_local;
  AwMessage msg;
  DemuxCompContext *demux;
  
  if ((*(int *)d == 8) && (*(int *)(d + 0x4a) != 1)) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: demux component already in started status.\n",
             _PlayerCanSupportAudioStream,"demuxComponent","DemuxCompStart",0x3e3);
    }
    return 0;
  }
  if (*(int *)d == 0x40) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: demux component is in complete status.\n",_memset,"demuxComponent",
             "DemuxCompStart",0x3e9);
    }
    return 0;
  }
  pVar2 = pthread_self();
  iVar1 = pthread_equal(pVar2,(pthread_t)d[0x13]);
  if (iVar1 == 0) {
    if (d[0x42] != (DemuxComp)0x0) {
      pVar2 = pthread_self();
      iVar1 = pthread_equal(pVar2,(pthread_t)d[0x42]);
      if (iVar1 != 0) goto LAB_00114554;
    }
    memset(&msg,0,0x50);
    msg.messageId = 0x105;
    msg.params[0] = (uintptr_t)(d + 0x24);
    msg.params[1] = (long)d + 0x204;
    AwMessageQueuePostMessage(d[0x14],&msg);
    SemTimedWait(d + 0x24,0xffffffffffffffff);
    iVar1 = *(int *)((long)d + 0x204);
  }
  else {
LAB_00114554:
    if (*(int *)(d + 0x51) != 0) {
      *(undefined4 *)d = 8;
    }
    iVar1 = 0;
  }
  return iVar1;
}

