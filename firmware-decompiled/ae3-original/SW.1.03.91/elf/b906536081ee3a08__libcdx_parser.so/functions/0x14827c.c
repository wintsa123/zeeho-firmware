// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: AviReaderGetStreamInfo
// address: 0x14827c
// body: available
// range: 0x14827c-0x148333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviReaderGetStreamInfo(AviFileInT *aviFile,AviStreamInfoT *sInfo,cdx_int32 index)

{
  cdx_int64 cVar1;
  AviChunkT *pAVar2;
  cdx_uint8 cVar3;
  undefined2 uVar4;
  int iVar5;
  cdx_int16 cVar6;
  AviStreamInfoT *pAVar7;
  cdx_int32 index_local;
  AviStreamInfoT *sInfo_local;
  AviFileInT *aviFile_local;
  
  if (index < aviFile->nStream) {
    pAVar7 = aviFile->sInfo[index];
    cVar3 = pAVar7->mediaType;
    uVar4 = *(undefined2 *)&pAVar7->field_0x2;
    iVar5 = pAVar7->isODML;
    cVar1 = pAVar7->indxTblOffset;
    sInfo->streamType = pAVar7->streamType;
    sInfo->mediaType = cVar3;
    *(undefined2 *)&sInfo->field_0x2 = uVar4;
    sInfo->isODML = iVar5;
    sInfo->indxTblOffset = cVar1;
    pAVar2 = pAVar7->strh;
    sInfo->indx = pAVar7->indx;
    sInfo->strh = pAVar2;
    pAVar2 = pAVar7->strd;
    sInfo->strf = pAVar7->strf;
    sInfo->strd = pAVar2;
    sInfo->strn = pAVar7->strn;
    cVar6 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mBad param.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviReaderGetStreamInfo",0x3d6);
    }
    cVar6 = -1;
  }
  return cVar6;
}

