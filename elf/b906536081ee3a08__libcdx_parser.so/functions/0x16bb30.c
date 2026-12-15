// 功能：功能未能确认；可见对 SetPSISection、UpdateTsDebugFlag 的调用。
// rea decompile_all
// name: TSParserOpen
// address: 0x16bb30
// body: available
// range: 0x16bb30-0x16bf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CdxParserStatus": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxParserT * TSParserOpen(CdxStreamT *cdxStream,cdx_uint32 flags)

{
  undefined8 uVar1;
  TSParser *mTSParser_00;
  cdx_uint8 *pcVar2;
  FILE *pFVar3;
  uint *puVar4;
  cdx_uint32 flags_local;
  CdxStreamT *cdxStream_local;
  cdx_uint32 bufSize;
  TSParser *mTSParser;
  
  mTSParser_00 = malloc(0x18fc88);
  if ((mTSParser_00 == (TSParser *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","TSParserOpen",0x1a74,
           "mTSParser");
  }
  memset(mTSParser_00,0,0x18fc88);
  (mTSParser_00->mPSISections).tail = (CdxListNodeS *)&mTSParser_00->mPSISections;
  (mTSParser_00->mPSISections).head = (mTSParser_00->mPSISections).tail;
  SetPSISection(mTSParser_00,0);
  mTSParser_00->enablePid[0] = '\x01';
  memset(mTSParser_00->crcValidity,0,0x2000);
  mTSParser_00->pat_version_number = 0xffffffff;
  (mTSParser_00->mPrograms).tail = (CdxListNodeS *)&mTSParser_00->mPrograms;
  (mTSParser_00->mPrograms).head = (mTSParser_00->mPrograms).tail;
  pcVar2 = malloc(0x10bc000);
  (mTSParser_00->mCacheBuffer).bigBuf = pcVar2;
  if (((mTSParser_00->mCacheBuffer).bigBuf == (cdx_uint8 *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","TSParserOpen",0x1a81,
           "mTSParser->mCacheBuffer.bigBuf");
  }
  (mTSParser_00->mCacheBuffer).bufSize = 0x10bc000;
  (mTSParser_00->mCacheBuffer).endPos = -1;
  pcVar2 = malloc(0xbc);
  mTSParser_00->tmpBuf = pcVar2;
  if ((mTSParser_00->tmpBuf == (cdx_uint8 *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","TSParserOpen",0x1a86,
           "mTSParser->tmpBuf");
  }
  mTSParser_00->cdxStream = cdxStream;
  mTSParser_00->attribute = flags & 0x9f9;
  mTSParser_00->bdFlag = mTSParser_00->attribute >> 7 & 3;
  if (mTSParser_00->bdFlag != 0) {
    mTSParser_00->attribute = mTSParser_00->attribute | 0x40;
  }
  if ((mTSParser_00->attribute & 0x800) != 0) {
    mTSParser_00->miracast = 1;
  }
  UpdateTsDebugFlag(mTSParser_00);
  if (mTSParser_00->bSaveStreamFlag != 0) {
    pFVar3 = fopen("/data/camera/ts-bitstream.ts","wb+");
    mTSParser_00->pFile = (FILE *)pFVar3;
    uVar1 = _pthread_mutex_destroy;
    if ((mTSParser_00->pFile == (FILE *)0x0) && (_GLOBAL_LOG_LEVEL < 7)) {
      puVar4 = (uint *)__errno_location();
      printf("%s: %s <%s:%u>: \x1b[40;31mopen file failure errno(%d)\x1b[0m\n",uVar1,"awplayer",
             "TSParserOpen",0x1a9b,(ulong)*puVar4);
    }
  }
  if ((flags & 0x4000) == 0) {
    mTSParser_00->mIslastSegment = 1;
  }
  pthread_mutex_init((pthread_mutex_t *)&mTSParser_00->statusLock,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&mTSParser_00->cond,(pthread_condattr_t *)0x0);
  (mTSParser_00->base).ops = &gTSParserOps;
  (mTSParser_00->base).type = CDX_PARSER_TS;
  mTSParser_00->mErrno = 1;
  mTSParser_00->status = CDX_PLS_INITIALIZED;
  pthread_rwlock_init((pthread_rwlock_t *)&mTSParser_00->controlLock,(pthread_rwlockattr_t *)0x0);
  return &mTSParser_00->base;
}

