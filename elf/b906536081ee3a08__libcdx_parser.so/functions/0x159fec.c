// 功能：功能未能确认；可见复制指定字节数的内存、复制字符串的操作。
// rea decompile_all
// name: __CdxAviParserGetMediaInfo
// address: 0x159fec
// body: available
// range: 0x159fec-0x15a543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxAviParserGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *pMediaInfo)

{
  int iVar1;
  cdx_int32 cVar2;
  CdxParserOpsS *pCVar3;
  ulong uVar4;
  CdxMediaInfoT *pMediaInfo_local;
  CdxParserT *parser_local;
  AviFileInT *aviIn;
  CdxAviParserImplT *impl;
  CdxParserT *__mptr;
  cdx_int32 i;
  
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mavi file parser lib has not been initiated!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxAviParserGetMediaInfo",0x3a5);
    }
    cVar2 = -1;
  }
  else {
    pCVar3 = parser[6].ops;
    pMediaInfo->fileSize = (cdx_int64)pCVar3[0xf].init;
    pMediaInfo->programNum = 1;
    pMediaInfo->programIndex = 0;
    pMediaInfo->program[0].audioNum = (int)(char)*(byte *)((long)&parser[8].type + 2);
    pMediaInfo->program[0].subtitleNum = (int)(char)*(byte *)((long)&parser[8].type + 3);
    pMediaInfo->program[0].videoNum = (int)(char)*(byte *)((long)&parser[8].type + 1);
    pMediaInfo->bSeekable = (uint)((char)parser[8].type != CDX_PARSER_MOV);
    i = 0;
    while (((i < 0x20 && (i < (char)*(byte *)((long)&parser[8].type + 2))) &&
           ((char)*(byte *)((long)&parser[8].type + 2) < '!'))) {
      memcpy(pMediaInfo->program[0].audio + i,(void *)((long)parser + (long)i * 0x98 + 0x150),0x98);
      strcpy((char *)pMediaInfo->program[0].audio[i].strLang,
             (char *)(&pCVar3[2].getStatus + (long)i * 8));
      pMediaInfo->program[0].audio[i].pCodecSpecificData =
           *(char **)((long)parser + (long)i * 0x98 + 0x1c0);
      pMediaInfo->program[0].audio[i].nCodecSpecificDataLen =
           *(int *)((long)parser + (long)i * 0x98 + 0x1b8);
      i = i + 1;
    }
    for (i = 0; (i < 1 && (i < (char)*(byte *)((long)&parser[8].type + 1))); i = i + 1) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: i %d, hasVideo num %d\n",_pthread_join,"awplayer",
               "__CdxAviParserGetMediaInfo",0x3cd,i,(int)(char)*(byte *)((long)&parser[8].type + 1))
        ;
      }
      memcpy(pMediaInfo->program[0].video + i,parser + 0x61,0x40);
      pMediaInfo->program[0].video[i].nCodecSpecificDataLen = *(int *)((long)&parser[0x62].ops + 4);
      pMediaInfo->program[0].video[i].pCodecSpecificData = *(char **)(parser + 99);
      if (*(byte *)((long)&parser[8].type + 1) == 2) {
        pMediaInfo->program[0].video[i].bIs3DStream = 1;
      }
      else {
        pMediaInfo->program[0].video[i].bIs3DStream = 0;
      }
    }
    i = 0;
    while (((i < 0x20 && (i < (char)*(byte *)((long)&parser[8].type + 3))) &&
           ((char)*(byte *)((long)&parser[8].type + 3) < '!'))) {
      memcpy(pMediaInfo->program[0].subtitle + i,&parser[(long)i * 0x11 + 0x65].ops,0x110);
      strcpy((char *)pMediaInfo->program[0].subtitle[i].strLang,
             (char *)(&pCVar3[9].seekTo + (long)i * 5));
      pMediaInfo->program[0].subtitle[i].pCodecSpecificData =
           *(char **)(parser + (long)i * 0x11 + 0x76);
      pMediaInfo->program[0].subtitle[i].nCodecSpecificDataLen =
           *(int *)&parser[(long)i * 0x11 + 0x75].ops;
      i = i + 1;
    }
    pMediaInfo->program[0].duration =
         (cdx_uint32)((long)((ulong)(uint)parser[10].type * (ulong)(uint)parser[0x65].type) / 1000);
    if ((pMediaInfo->fileSize < 1) || (pMediaInfo->program[0].duration == 0)) {
      pMediaInfo->bitrate = 0;
    }
    else {
      uVar4 = (ulong)pMediaInfo->program[0].duration;
      iVar1 = 0;
      if (uVar4 != 0) {
        iVar1 = (int)(pMediaInfo->fileSize / (long)uVar4);
      }
      pMediaInfo->bitrate = iVar1 << 3;
    }
    *(undefined4 *)&parser[7].ops = 1;
    cVar2 = 0;
  }
  return cVar2;
}

