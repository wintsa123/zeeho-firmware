// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: AviGetIndexByNumReadMode1
// address: 0x14e940
// body: available
// range: 0x14e940-0x14ec37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AviGetIndexByNumReadMode1
                    (CdxAviParserImplT *p,cdx_int32 mode,cdx_uint32 *frameNum,cdx_uint32 *offSet,
                    cdx_uint64 *position,cdx_int32 *diff)

{
  uint uVar1;
  cdx_int32 cVar2;
  void *pvVar3;
  ulong uVar4;
  cdx_int32 *diff_local;
  cdx_uint64 *position_local;
  cdx_uint32 *offSet_local;
  cdx_uint32 *frameNum_local;
  cdx_int32 mode_local;
  CdxAviParserImplT *p_local;
  cdx_uint32 pos;
  cdx_uint32 tmpOffset;
  cdx_int32 audioPts;
  AviFileInT *aviIn;
  cdx_uint32 tmpHigh;
  cdx_uint32 tmpLow;
  cdx_uint32 indexNum1;
  cdx_uint32 indexNum0;
  IdxTableItemT *pIdxItem;
  
  pvVar3 = p->privData;
  if (pvVar3 == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31maviIn NULL.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviGetIndexByNumReadMode1",0x35);
    }
    cVar2 = -1;
  }
  else if ((*(long *)((long)pvVar3 + 0x448) == 0) || (*(int *)((long)pvVar3 + 0x46c) == 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31midx1Buf OR indexCountInKeyfrmTbl error.\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","AviGetIndexByNumReadMode1",0x3a);
    }
    cVar2 = -1;
  }
  else if (frameNum == (cdx_uint32 *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mframeNum NULL.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviGetIndexByNumReadMode1",0x3f);
    }
    cVar2 = -1;
  }
  else {
    pIdxItem = *(IdxTableItemT **)((long)pvVar3 + 0x448);
    tmpLow = 0;
    tmpHigh = *(int *)((long)pvVar3 + 0x46c) - 1;
    indexNum1 = pIdxItem->frameIdx;
    indexNum0 = indexNum1;
    while (uVar1 = tmpLow + tmpHigh >> 1, tmpLow < tmpHigh) {
      pIdxItem = (IdxTableItemT *)(*(long *)((long)pvVar3 + 0x448) + (ulong)uVar1 * 0x78);
      indexNum0 = pIdxItem->frameIdx;
      indexNum1 = pIdxItem[1].frameIdx;
      if (*frameNum < indexNum0) {
        tmpHigh = uVar1 - 1;
      }
      else {
        if (*frameNum <= indexNum1) break;
        tmpLow = uVar1 + 1;
      }
    }
    *offSet = uVar1;
    if (mode == 0) {
      *frameNum = indexNum0;
    }
    else {
      if (1 < *(int *)((long)pvVar3 + 0x46c)) {
        *offSet = *offSet + 1;
      }
      *frameNum = indexNum1;
    }
    uVar4 = pIdxItem->vidChunkOffset;
    if ((p->hasAudio != '\0') && (diff != (cdx_int32 *)0x0)) {
      *diff = pIdxItem->audPtsArray[(int)(uint)p->curAudStreamNum];
    }
    if (position != (cdx_uint64 *)0x0) {
      *position = uVar4 & 0xffffffff;
    }
    cVar2 = 0;
  }
  return cVar2;
}

