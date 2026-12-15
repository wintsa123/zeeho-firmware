// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: GenerateId3
// address: 0x117fbc
// body: available
// range: 0x117fbc-0x118213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ID3 * GenerateId3(CdxStreamT *in,cdx_uint8 *init_buf,size_t buf_sz,kbool ignoreV1)

{
  kbool kVar1;
  ID3 *__s;
  cdx_uint8 *pcVar2;
  kbool ignoreV1_local;
  size_t buf_sz_local;
  cdx_uint8 *init_buf_local;
  CdxStreamT *in_local;
  ID3 *id3;
  
  __s = malloc(0xb8);
  if (__s == (ID3 *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mNo mem for ID3!\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
             ,"GenerateId3",0x3fb);
    }
    __s = (ID3 *)0x0;
  }
  else {
    memset(__s,0,0xb8);
    __s->stream = in;
    if ((init_buf != (cdx_uint8 *)0x0) && (buf_sz != 0)) {
      pcVar2 = malloc(buf_sz);
      __s->extraBuf = pcVar2;
      __s->extraBufRange = buf_sz;
      __s->extraBufOffset = 0;
      __s->extraBufValidSz = __s->extraBufRange - __s->extraBufOffset;
      memset(__s->extraBuf,0,__s->extraBufRange);
      memcpy(__s->extraBuf,init_buf,buf_sz);
    }
    __s->doParseV1 = __id3ParseV1;
    __s->doParseV2 = __id3ParseV2;
    __s->doRemoveUnsynchronizationV2_4 = __id3RemoveUnsynchronizationV2_4;
    __s->doRemoveUnsynchronization = __id3RemoveUnsynchronization;
    __s->read = __id3Read;
    __s->readAt = __id3ReadAt;
    __s->tell = __id3Tell;
    __s->getsize = __id3GetSize;
    __s->getAlbumArt = __id3GetAlbumArt;
    kVar1 = (*__s->doParseV2)(__s);
    __s->mIsValid = kVar1;
    if ((__s->mIsValid == kfalse) && (ignoreV1 == kfalse)) {
      kVar1 = (*__s->doParseV1)(__s);
      __s->mIsValid = kVar1;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Generating id3 base finish...\n",_pthread_join,"awplayer",
             "GenerateId3",0x419);
    }
  }
  return __s;
}

