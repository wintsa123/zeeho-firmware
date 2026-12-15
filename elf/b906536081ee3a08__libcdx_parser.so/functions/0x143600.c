// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: __CdxFlvParserGetMediaInfo
// address: 0x143600
// body: available
// range: 0x143600-0x14379f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 __CdxFlvParserGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *pMediaInfo)

{
  int iVar1;
  CdxParserOpsS *pCVar2;
  ulong uVar3;
  CdxMediaInfoT *pMediaInfo_local;
  CdxParserT *parser_local;
  VdecFlvIn *tmpFlvIn;
  CdxFlvParserImplT *impl;
  CdxParserT *__mptr;
  
  pCVar2 = parser[6].ops;
  pMediaInfo->fileSize = *(cdx_int64 *)(parser + 0xc);
  pMediaInfo->programNum = 1;
  pMediaInfo->programIndex = 0;
  if (*(int *)((long)&pCVar2[2].prefetch + 4) == 0) {
    pMediaInfo->bSeekable = 0;
  }
  else {
    pMediaInfo->bSeekable = 1;
  }
  pMediaInfo->program[0].audioNum = *(cdx_int32 *)&parser[8].field_0x4;
  pMediaInfo->program[0].audioIndex = (int)*(char *)((long)&parser[8].ops + 7);
  pMediaInfo->program[0].videoNum = parser[8].type;
  pMediaInfo->program[0].audioIndex = (int)*(char *)((long)&parser[8].ops + 6);
  pMediaInfo->program[0].subtitleNum = *(cdx_int32 *)&parser[8].ops;
  pMediaInfo->program[0].subtitleIndex = (int)(char)parser[9].type;
  memcpy(pMediaInfo->program[0].audio,parser + 0xd,0x98);
  memcpy(pMediaInfo->program[0].video,&parser[0x16].ops,0x40);
  pMediaInfo->program[0].duration = *(cdx_uint32 *)((long)&pCVar2->close + 4);
  if ((pMediaInfo->fileSize < 1) || (*(int *)((long)&pCVar2->close + 4) == 0)) {
    pMediaInfo->bitrate = 0;
  }
  else {
    uVar3 = (ulong)*(uint *)((long)&pCVar2->close + 4);
    iVar1 = 0;
    if (uVar3 != 0) {
      iVar1 = (int)(pMediaInfo->fileSize / (long)uVar3);
    }
    pMediaInfo->bitrate = iVar1 << 3;
  }
  *(undefined4 *)&parser[7].ops = 1;
  return 0;
}

