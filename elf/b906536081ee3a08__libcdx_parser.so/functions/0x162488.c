// 功能：功能未能确认；可见对 __CdxBufferCreate、CdxListAddTail 的调用。
// rea decompile_all
// name: SetStream
// address: 0x162488
// body: available
// range: 0x162488-0x162627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_err SetStream(Program *program,uint elementaryPID,cdx_int32 streamType)

{
  CdxListNodeS *new;
  CdxListNodeS *pCVar1;
  cdx_int32 streamType_local;
  uint elementaryPID_local;
  Program *program_local;
  Stream *stream;
  
  new = malloc(0x128);
  if ((new == (CdxListNodeS *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","SetStream",0xb50,
           "stream");
  }
  memset(new,0,0x128);
  *(uint *)&new[1].prev = elementaryPID;
  *(cdx_int32 *)((long)&new[1].prev + 4) = streamType;
  *(undefined4 *)((long)&new[0xb].prev + 4) = 0;
  *(undefined4 *)&new[0xb].prev = 0;
  pCVar1 = (CdxListNodeS *)__CdxBufferCreate(0,0x10000,0,0,"CdxTsParser.c",0xb56);
  new[2].prev = pCVar1;
  pCVar1 = (CdxListNodeS *)__CdxBufferCreate(0,0x10000,0,0,"CdxTsParser.c",0xb57);
  new[5].next = pCVar1;
  pCVar1 = malloc(0xbc);
  new[8].next = pCVar1;
  new[1].next = &program->node;
  CdxListAddTail(new,&program->mStreams);
  program->mStreamCount = program->mStreamCount + 1;
  program->mTSParser->mStreamCount = program->mTSParser->mStreamCount + 1;
  program->mTSParser->enablePid[elementaryPID] = '\x01';
  *(undefined4 *)((long)&new[0xc].next + 4) = 0xffffffff;
  return 0;
}

