// 功能：功能未能确认；可见对 CdxStreamAttribute、GetNextChunk 的调用。
// rea decompile_all
// name: AVIReaderOpenFile
// address: 0x147b74
// body: available
// range: 0x147b74-0x148123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AVIReaderOpenFile(CdxAviParserImplT *impl)

{
  uint uVar1;
  cdx_int16 cVar2;
  cdx_uint32 cVar3;
  int iVar4;
  AviFileInT *s;
  cdx_char *pcVar5;
  AviChunkT *pAVar6;
  cdx_uint64 cVar7;
  AviStreamInfoT *pAVar8;
  AviChunkT *pAVar9;
  CdxAviParserImplT *impl_local;
  MainAVIHeaderT *avih;
  cdx_int32 ret;
  AviFileInT *aviFile;
  AviChunkT *chunk;
  cdx_int32 i;
  
  s = impl->privData;
  pAVar9 = &s->dataChunk;
  s->fp = (CdxStreamT *)0x0;
  s->audFp = (CdxStreamT *)0x0;
  s->idxFp = (CdxStreamT *)0x0;
  s->avih = (AviChunkT *)0x0;
  s->nStream = 0;
  for (i = 0; i < 0xf; i = i + 1) {
    s->sInfo[i] = (AviStreamInfoT *)0x0;
  }
  s->moviStart = 0;
  s->moviEnd = 0;
  s->idx1Buf = (cdx_uint32 *)0x0;
  s->idx1Total = 0;
  s->frameIndex = 0;
  cVar3 = CdxStreamAttribute(impl->stream);
  s->isNetworkStream = (uint)((cVar3 & 4) != 0);
  s->fp = impl->stream;
  cVar2 = GetNextChunk(s->fp,&s->dataChunk);
  uVar1 = (uint)cVar2;
  if ((((int)uVar1 < 0) || (pAVar9->fcc != 0x46464952)) ||
     (iVar4 = strncmp((char *)(s->dataChunk).buffer,"AVI ",4), iVar4 != 0)) {
    CdxStreamClose(s->fp);
    s->fp = (CdxStreamT *)0x0;
    if (_GLOBAL_LOG_LEVEL < 7) {
      if ((int)uVar1 < 0) {
        pcVar5 = "null";
      }
      else {
        pcVar5 = (s->dataChunk).buffer;
      }
      printf("%s: %s <%s:%u>: \x1b[40;31merror...ret(%d) buf(%.4s)\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","AVIReaderOpenFile",0x339,(ulong)uVar1,pcVar5);
    }
    cVar2 = -4;
  }
  else {
    do {
      cVar2 = GetNextChunk(s->fp,&s->dataChunk);
      if (cVar2 < 0) {
        CdxStreamClose(s->fp);
        s->fp = (CdxStreamT *)0x0;
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mGet hdrl list failed...\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","AVIReaderOpenFile",0x345);
        }
        return -4;
      }
    } while ((pAVar9->fcc != 0x5453494c) ||
            (iVar4 = strncmp((char *)(s->dataChunk).buffer,"hdrl",4), iVar4 != 0));
    cVar2 = GetNextChunk(s->fp,&s->dataChunk);
    if ((cVar2 < 0) || (pAVar9->fcc != 0x68697661)) {
      CdxStreamClose(s->fp);
      s->fp = (CdxStreamT *)0x0;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mGet avih failed...\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","AVIReaderOpenFile",0x350);
      }
      cVar2 = -4;
    }
    else {
      pAVar6 = malloc(0x18);
      s->avih = pAVar6;
      s->avih->fcc = pAVar9->fcc;
      s->avih->flag = (s->dataChunk).flag;
      s->avih->length = (s->dataChunk).length;
      pAVar9 = s->avih;
      pcVar5 = malloc((ulong)(s->dataChunk).length);
      pAVar9->buffer = pcVar5;
      memcpy(s->avih->buffer,(s->dataChunk).buffer,(ulong)(s->dataChunk).length);
      s->nStream = *(cdx_int32 *)((s->dataChunk).buffer + 0x18);
      if (0xf < s->nStream) {
        s->nStream = 0xf;
      }
      cVar7 = CdxStreamSize(s->fp);
      s->fileSize = cVar7;
      for (i = 0; i < s->nStream; i = i + 1) {
        pAVar8 = GetNextStreamInfo(s);
        s->sInfo[i] = pAVar8;
        if (s->sInfo[i] == (AviStreamInfoT *)0x0) {
          return -4;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: xxxxxxxxxxxxxx aviFile->sInfo[%d].mediaType(%d) \n",_pthread_join,
                 "awplayer","AVIReaderOpenFile",0x371,i,(uint)s->sInfo[i]->mediaType);
        }
        if ((s->sInfo[i]->isODML != 0) && (s->hasIndx = '\x01', _GLOBAL_LOG_LEVEL < 3)) {
          printf("%s: %s <%s:%u>: The avi file is Open-DML Index format!\n",_pthread_join,"awplayer"
                 ,"AVIReaderOpenFile",0x375);
        }
      }
      cVar2 = 0;
    }
  }
  return cVar2;
}

