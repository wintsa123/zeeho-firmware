// 功能：功能未能确认；可见对 lseek64、__errno_location 的调用。
// rea decompile_all
// name: __FileStreamTell
// address: 0x1053a8
// body: available
// range: 0x1053a8-0x10545f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int64 __FileStreamTell(CdxStreamT *stream)

{
  __off64_t _Var1;
  long lVar2;
  int *piVar3;
  CdxStreamT *stream_local;
  cdx_int64 pos;
  CdxFileStreamImplS *impl;
  CdxStreamT *__mptr;
  
  _Var1 = lseek64(*(int *)((long)&stream[5].ops + 4),0,1);
  lVar2 = _Var1 - (long)stream[6].ops;
  if (lVar2 == -1) {
    piVar3 = __errno_location();
    *(int *)&stream[5].ops = *piVar3;
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mftello failure, io error(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__FileStreamTell",0x142,
             (ulong)*(uint *)&stream[5].ops);
    }
  }
  return lVar2;
}

