// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: GetNextChunkHead
// address: 0x1462d0
// body: available
// range: 0x1462d0-0x14652b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 GetNextChunkHead(CdxStreamT *pf,AviChunkT *chunk,cdx_uint32 *length)

{
  cdx_int16 cVar1;
  cdx_int32 cVar2;
  ulong uVar3;
  cdx_uint32 *length_local;
  AviChunkT *chunk_local;
  CdxStreamT *pf_local;
  
  if ((pf == (CdxStreamT *)0x0) || (chunk == (AviChunkT *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mBad para.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "GetNextChunkHead",0xc6);
    }
    cVar1 = -1;
  }
  else {
    chunk->fcc = 0;
    chunk->flag = 0;
    chunk->length = 0;
    uVar3 = CdxStreamTell(pf);
    if (((uVar3 & 1) == 0) || (cVar2 = CdxStreamSeek(pf,1,1), -1 < cVar2)) {
      cVar2 = CdxStreamRead(pf,chunk,4);
      if (cVar2 == 4) {
        cVar2 = CdxStreamRead(pf,&chunk->length,4);
        if (cVar2 == 4) {
          if (chunk->fcc == 0x46464952) {
            if (length != (cdx_uint32 *)0x0) {
              *length = 4;
            }
          }
          else if (chunk->fcc == 0x5453494c) {
            if (length != (cdx_uint32 *)0x0) {
              *length = 4;
            }
          }
          else if (length != (cdx_uint32 *)0x0) {
            *length = chunk->length;
          }
          cVar1 = 0;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mRead the length error.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","GetNextChunkHead",0xe0);
          }
          cVar1 = -3;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mRead the FourCC code error.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetNextChunkHead",0xd9);
        }
        cVar1 = -3;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSeek failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "GetNextChunkHead",0xd1);
      }
      cVar1 = -10;
    }
  }
  return cVar1;
}

