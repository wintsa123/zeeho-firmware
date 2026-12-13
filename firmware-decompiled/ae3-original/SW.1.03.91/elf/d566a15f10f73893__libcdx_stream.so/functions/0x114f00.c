// 功能：功能未能确认；可见对 UdpStreamForceStop、pthread_join 的调用。
// rea decompile_all
// name: UdpStreamClose
// address: 0x114f00
// body: available
// range: 0x114f00-0x115073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 UdpStreamClose(CdxStreamT *stream)

{
  CdxStreamT *stream_local;
  CdxUdpStream *udpStream;
  
  *(undefined4 *)((long)&stream[0xf].ops + 4) = 1;
  UdpStreamForceStop(stream);
  if (stream[0x18].ops != (CdxStreamOpsS *)0x0) {
    pthread_join((pthread_t)stream[0x18].ops,(void **)0x0);
  }
  if (stream[0x19].ops != (CdxStreamOpsS *)0x0) {
    free(stream[0x19].ops);
  }
  if (stream[0x13].ops != (CdxStreamOpsS *)0x0) {
    free(stream[0x13].ops);
  }
  if (stream[0x12].ops != (CdxStreamOpsS *)0x0) {
    CdxUrlFree(stream[0x12].ops);
  }
  if (stream[0x11].ops != (CdxStreamOpsS *)0x0) {
    free(stream[0x11].ops);
  }
  if (*(int *)((long)&stream[0x16].ops + 4) != 0) {
    setsockopt(*(int *)&stream[0x16].ops,0,0x24,stream + 0x17,8);
  }
  close(*(int *)&stream[0x16].ops);
  pthread_mutex_destroy((pthread_mutex_t *)(stream + 0x1e));
  pthread_mutex_destroy((pthread_mutex_t *)(stream + 3));
  pthread_cond_destroy((pthread_cond_t *)(stream + 9));
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: UDP closed.\n",_pthread_key_create,"awplayer","UdpStreamClose",0x109);
  }
  free(stream);
  return 0;
}

