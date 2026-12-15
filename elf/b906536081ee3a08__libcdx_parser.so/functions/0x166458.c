// 功能：功能未能确认；可见对 memcpy、SeemToBeMvc 的调用。
// rea decompile_all
// name: SetMediaInfo
// address: 0x166458
// body: available
// range: 0x166458-0x166aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SetMediaInfo(TSParser *mTSParser,CdxMediaInfoT *pmediainfo)

{
  CdxProgramS *pCVar1;
  VideoStreamInfo *__dest;
  cdx_int32 cVar2;
  Program *mProgram;
  Stream *pSVar3;
  CdxMediaInfoT *pmediainfo_local;
  TSParser *mTSParser_local;
  CdxListNodeS *__mptr_2;
  CdxListNodeS *__mptr_1;
  CdxListNodeS *__mptr;
  Stream *streamVideo;
  VideoStreamInfo *video;
  CdxProgramS *cdxProgram;
  Program *program;
  cdx_int32 j;
  cdx_int32 i;
  Stream *nextStream;
  Stream *stream;
  
  memset(pmediainfo,0,0x3950);
  mProgram = mTSParser->curProgram;
  pmediainfo->fileSize = mTSParser->fileSize;
  pmediainfo->bSeekable = (uint)(mTSParser->seekMethod != -1);
  pmediainfo->programNum = 1;
  pmediainfo->programIndex = 0;
  pCVar1 = pmediainfo->program;
  pmediainfo->program[0].duration = (cdx_uint32)mTSParser->durationMs;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: cdxProgram->duration = %u\n",_pthread_join,"awplayer","SetMediaInfo",
           0x1289,pmediainfo->program[0].duration);
  }
  pmediainfo->program[0].audioNum = mProgram->audioCount;
  pmediainfo->program[0].videoNum = mProgram->videoCount;
  pmediainfo->program[0].subtitleNum = mProgram->subsCount;
  pmediainfo->program[0].metadataNum = mProgram->metaCount;
  pmediainfo->program[0].audioIndex = 0;
  pmediainfo->program[0].videoIndex = 0;
  pmediainfo->program[0].subtitleIndex = 0;
  pmediainfo->program[0].firstPts = mTSParser->firstPts;
  __dest = pmediainfo->program[0].video;
  if ((mTSParser->bdFlag < 2) && (mTSParser->curVideo != (Stream *)0x0)) {
    pSVar3 = mTSParser->curVideo;
    memcpy(__dest,&mTSParser->tempVideoInfo,0x40);
    pCVar1->id = pSVar3->mElementaryPID;
    cVar2 = SeemToBeMvc(mProgram);
    pmediainfo->program[0].video[0].bIs3DStream = cVar2;
    __dest->eCodecFormat = mTSParser->curVideo->codec_id;
  }
  i = 0;
  j = 0;
  stream = (Stream *)(mProgram->mStreams).head;
  nextStream = (Stream *)(stream->node).next;
  while (stream != (Stream *)&mProgram->mStreams) {
    if ((stream->mMediaType == TYPE_AUDIO) && (i < 0x20)) {
      pCVar1->audio[i].eCodecFormat = stream->codec_id;
      pCVar1->audio[i].eSubCodecFormat = stream->codec_sub_id;
      if (stream->codec_id == 4) {
        pCVar1->audio[i].nFlags = pCVar1->audio[i].nFlags | 1;
      }
      *(undefined4 *)pCVar1->audio[i].strLang = *(undefined4 *)stream->lang;
      if (stream->metadata != (void *)0x0) {
        pCVar1->audio[i].nChannelNum = *(int *)stream->metadata;
        pCVar1->audio[i].nSampleRate = *(int *)((long)stream->metadata + 4);
        pCVar1->audio[i].nBitsPerSample = *(int *)((long)stream->metadata + 8);
        pCVar1->audio[i].nAvgBitrate = *(int *)((long)stream->metadata + 0xc);
        pCVar1->audio[i].nMaxBitRate = *(int *)((long)stream->metadata + 0x10);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: *********metadata %p, %d, %d , %d, %d, %d\n",_pthread_join,
                 "awplayer","SetMediaInfo",0x12dd,stream->metadata,pCVar1->audio[i].nChannelNum,
                 pCVar1->audio[i].nSampleRate,pCVar1->audio[i].nBitsPerSample,
                 pCVar1->audio[i].nAvgBitrate,pCVar1->audio[i].nMaxBitRate);
        }
      }
      if (stream->codec_id == 10) {
        pCVar1->audio[i].eSubCodecFormat = 0xfffd;
        pCVar1->audio[i].eSubCodecFormat = pCVar1->audio[i].eSubCodecFormat | 0x10000;
      }
      stream->streamIndex = i;
      i = i + 1;
    }
    else if ((stream->mMediaType == TYPE_SUBS) && (j < 0x20)) {
      pCVar1->subtitle[j].eCodecFormat = stream->codec_id;
      *(undefined4 *)pCVar1->subtitle[j].strLang = *(undefined4 *)stream->lang;
      stream->streamIndex = j;
      j = j + 1;
    }
    else if (stream->mMediaType == TYPE_VIDEO) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: stream->mMediaType == TYPE_VIDEO\n",_pthread_join,"awplayer",
               "SetMediaInfo",0x12f2);
      }
    }
    else if (stream->mMediaType == TYPE_META) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: stream->mMediaType == TYPE_META\n",_pthread_join,"awplayer",
               "SetMediaInfo",0x12f6);
      }
    }
    else {
      DestroyStream(stream);
    }
    stream = nextStream;
    nextStream = (Stream *)(nextStream->node).next;
  }
  return 0;
}

