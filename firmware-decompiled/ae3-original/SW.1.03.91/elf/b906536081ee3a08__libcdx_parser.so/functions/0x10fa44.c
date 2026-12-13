// 功能：功能未能确认；可见对 AwParserRegister 的调用。
// rea decompile_all
// name: AwParserInit
// address: 0x10fa44
// body: available
// range: 0x10fa44-0x10fd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AwParserInit(void)

{
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: aw parser init...\n",_pthread_join,"awplayer","AwParserInit",0x1a1);
  }
  AwParserRegister(&hlsParserCtor,CDX_PARSER_HLS,&hlsKeyInfo);
  AwParserRegister(&asfParserCtor,CDX_PARSER_ASF,&asfKeyInfo);
  AwParserRegister(&movParserCtor,CDX_PARSER_MOV,&movKeyInfo);
  AwParserRegister(&remuxParserCtor,CDX_PARSER_REMUX,&remuxKeyInfo);
  AwParserRegister(&flvParserCtor,CDX_PARSER_FLV,&flvKeyInfo);
  AwParserRegister(&aviParserCtor,CDX_PARSER_AVI,&aviKeyInfo);
  AwParserRegister(&tsParserCtor,CDX_PARSER_TS,&tsKeyInfo);
  AwParserRegister(&plsParserCtor,CDX_PARSER_PLS,&plsKeyInfo);
  AwParserRegister(&mkvParserCtor,CDX_PARSER_MKV,&mkvKeyInfo);
  AwParserRegister(&oggParserCtor,CDX_PARSER_OGG,&oggKeyInfo);
  AwParserRegister(&mpgParserCtor,CDX_PARSER_MPG,&mpgKeyInfo);
  AwParserRegister(&apeParserCtor,CDX_PARSER_APE,&apeKeyInfo);
  AwParserRegister(&flacParserCtor,CDX_PARSER_FLAC,&flacKeyInfo);
  AwParserRegister(&amrParserCtor,CDX_PARSER_AMR,&amrKeyInfo);
  AwParserRegister(&mp3ParserCtor,CDX_PARSER_MP3,&mp3KeyInfo);
  AwParserRegister(&aacParserCtor,CDX_PARSER_AAC,&aacKeyInfo);
  AwParserRegister(&wavParserCtor,CDX_PARSER_WAV,&wavKeyInfo);
  AwParserRegister(&mmfParserCtor,CDX_PARSER_MMF,&mmfKeyInfo);
  AwParserRegister(&wvParserCtor,CDX_PARSER_WV,&wvKeyInfo);
  AwParserRegister(&id3v2ParserCtor,CDX_PARSER_ID3V2,&id3v2KeyInfo);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: aw parser size:%d\n",_pthread_join,"awplayer","AwParserInit",0x1e9,
           parserList.size);
  }
  return;
}

