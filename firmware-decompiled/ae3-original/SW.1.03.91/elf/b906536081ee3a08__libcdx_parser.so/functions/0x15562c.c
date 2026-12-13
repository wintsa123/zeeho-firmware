// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: ConfigIndxChunkInfo
// address: 0x15562c
// body: available
// range: 0x15562c-0x15585b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ConfigIndxChunkInfo(ODML_INDEX_READER *pReader,AviStdIndexChunkT *pCkhead)

{
  AviStdIndexChunkT *pCkhead_local;
  ODML_INDEX_READER *pReader_local;
  cdx_int32 ret;
  
  ret = 0;
  if ((pReader == (ODML_INDEX_READER *)0x0) || (pCkhead == (AviStdIndexChunkT *)0x0)) {
    ret = -1;
  }
  else {
    pReader->bIndexSubType = pCkhead->bIndexSubType;
    pReader->wLongsPerEntry = (uint)pCkhead->wLongsperEntry;
    pReader->dwChunkId = pCkhead->dwChunkId;
    pReader->nEntriesInUse = pCkhead->nEntriesInUse;
    pReader->qwBaseOffset = *(cdx_int64 *)&pCkhead->baseOffsetLow;
    pReader->leftIdxItem = pReader->nEntriesInUse;
    pReader->bufIdxItem = 0;
    pReader->ckReadEndFlag = 0;
    pReader->pIdxEntry = (cdx_uint8 *)0x0;
    if (pReader->bIndexSubType == '\0') {
      if (pReader->wLongsPerEntry != 2) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: wLongsPerEntry!=2\n",_pthread_join,"awplayer",
                 "ConfigIndxChunkInfo",0x5e);
        }
        pReader->wLongsPerEntry = 2;
        ret = -0xb;
      }
    }
    else if (pReader->bIndexSubType == '\x01') {
      if (pReader->wLongsPerEntry != 3) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: wLongsPerEntry!=3\n",_pthread_join,"awplayer",
                 "ConfigIndxChunkInfo",0x54);
        }
        pReader->wLongsPerEntry = 3;
        ret = -0xb;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: bIndexSubType[%d] wrong.\n",_pthread_join,"awplayer",
               "ConfigIndxChunkInfo",0x66,(int)pReader->bIndexSubType);
      }
      ret = -0xb;
    }
  }
  return ret;
}

