// 功能：功能未能确认；可见对 memcpy、h263GetPicHdr 的调用。
// rea decompile_all
// name: __RemuxPsrGetMediaInfo
// address: 0x13850c
// body: available
// range: 0x13850c-0x138727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __RemuxPsrGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *pMediaInfo)

{
  CdxMediaInfoT *pMediaInfo_local;
  CdxParserT *parser_local;
  int height_1;
  int width_1;
  int height;
  int width;
  CdxRemuxParserImplS *impl;
  CdxParserT *__mptr;
  
  impl = (CdxRemuxParserImplS *)parser;
  __mptr = parser;
  memset(pMediaInfo,0,0x3950);
  memcpy(pMediaInfo,(impl->extraDataContainer).extraData,0x3950);
  pMediaInfo->programIndex = 0;
  pMediaInfo->programNum = 1;
  pMediaInfo->program[0].audioIndex = 0;
  pMediaInfo->program[0].videoIndex = 0;
  if ((pMediaInfo->program[0].video[0].pCodecSpecificData == (char *)0x0) ||
     (pMediaInfo->program[0].video[0].eCodecFormat != 0x10a)) {
    if ((impl->vdata != (cdx_uint8 *)0x0) && (pMediaInfo->program[0].video[0].eCodecFormat == 0x10b)
       ) {
      h263GetPicHdr(impl->vdata,impl->vdataLen,&width_1,&height_1);
      if ((0 < width_1) && (0 < height_1)) {
        pMediaInfo->program[0].video[0].nHeight = height_1;
        pMediaInfo->program[0].video[0].nWidth = width_1;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: width(%d), nHeight(%d)\n",_pthread_join,"awplayer",
               "__RemuxPsrGetMediaInfo",0x18b,width_1,height_1);
      }
    }
  }
  else {
    mpeg4getvolhdr((cdx_uint8 *)pMediaInfo->program[0].video[0].pCodecSpecificData,
                   pMediaInfo->program[0].video[0].nCodecSpecificDataLen,&width,&height);
    if ((0 < width) && (0 < height)) {
      pMediaInfo->program[0].video[0].nHeight = height;
      pMediaInfo->program[0].video[0].nWidth = width;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: width(%d), nHeight(%d)\n",_pthread_join,"awplayer",
             "__RemuxPsrGetMediaInfo",0x17a,width,height);
    }
  }
  return 0;
}

