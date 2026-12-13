// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: AviGetIndexByMsReadMode0
// address: 0x152cd4
// body: available
// range: 0x152cd4-0x1531ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviGetIndexByMsReadMode0
                    (CdxAviParserImplT *p,cdx_uint32 timeMs,cdx_uint32 *keyfrmIdx,
                    cdx_int32 direction,cdx_int32 lastOrNext,cdx_uint64 *filePst,
                    cdx_uint32 *keyfrmNum,cdx_int32 *diff)

{
  cdx_uint32 cVar1;
  uint uVar2;
  cdx_int16 cVar3;
  void *pvVar4;
  ulong uVar5;
  cdx_int32 *diff_local;
  cdx_uint32 *keyfrmNum_local;
  cdx_uint64 *filePst_local;
  cdx_int32 lastOrNext_local;
  cdx_uint32 *keyfrmIdx_local;
  cdx_int32 direction_local;
  cdx_uint32 timeMs_local;
  CdxAviParserImplT *p_local;
  cdx_uint32 avDiff;
  cdx_uint64 pos;
  cdx_uint32 targetNum;
  AviFileInT *aviIn;
  cdx_uint32 indexNum;
  cdx_int32 i;
  OldIdxTableItemT *pSeqEntry;
  
  pvVar4 = p->privData;
  if (pvVar4 == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31maviIn is NULL.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AviGetIndexByMsReadMode0",0x25d);
    }
    cVar3 = -1;
  }
  else if (*(long *)((long)pvVar4 + 0x448) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31midx1Buf is NULL.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","AviGetIndexByMsReadMode0",0x263);
    }
    cVar3 = -1;
  }
  else {
    if (*(uint *)((long)pvVar4 + 0x46c) <= *keyfrmIdx) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: sth wrong! keyfrmidx_inkeyframetable[%d] >= total[%d]\n\n",
               _pthread_join,"awplayer","AviGetIndexByMsReadMode0",0x26a,*keyfrmIdx,
               *(int *)((long)pvVar4 + 0x46c));
      }
      if (*(int *)((long)pvVar4 + 0x46c) < 1) {
        *keyfrmIdx = 0;
        return -1;
      }
      *keyfrmIdx = *(int *)((long)pvVar4 + 0x46c) - 1;
    }
    uVar5 = (ulong)(p->aviFormat).nMicSecPerFrame;
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = (uint)(((ulong)timeMs * 1000) / uVar5);
    }
    pSeqEntry = (OldIdxTableItemT *)(*(long *)((long)pvVar4 + 0x448) + (ulong)*keyfrmIdx * 0x30);
    if (direction < 1) {
      for (i = *keyfrmIdx; -1 < i; i = i + -1) {
        indexNum = pSeqEntry->frameIdx;
        if (indexNum < uVar2) {
          if ((i < *(int *)((long)pvVar4 + 0x46c) + -1) && (lastOrNext != 0)) {
            pSeqEntry = pSeqEntry + 1;
            i = i + 1;
            indexNum = pSeqEntry->frameIdx;
          }
          cVar1 = pSeqEntry->audPtsArray[(int)(uint)p->curAudStreamNum];
          if (filePst != (cdx_uint64 *)0x0) {
            *filePst = pSeqEntry->vidChunkOffset;
          }
          if (keyfrmNum != (cdx_uint32 *)0x0) {
            *keyfrmNum = indexNum;
          }
          if (diff != (cdx_int32 *)0x0) {
            *diff = cVar1;
          }
          *keyfrmIdx = i;
          return 0;
        }
        pSeqEntry = pSeqEntry + -1;
      }
      *keyfrmNum = pSeqEntry[1].frameIdx;
      *filePst = pSeqEntry[1].vidChunkOffset;
      *keyfrmIdx = 0;
      if (diff != (cdx_int32 *)0x0) {
        *diff = pSeqEntry[1].audPtsArray[(int)(uint)p->curAudStreamNum];
      }
      cVar3 = 0;
    }
    else {
      for (i = *keyfrmIdx; i < *(int *)((long)pvVar4 + 0x46c); i = i + 1) {
        indexNum = pSeqEntry->frameIdx;
        if (uVar2 < indexNum) {
          if ((i != 0) && (lastOrNext != 0)) {
            pSeqEntry = pSeqEntry + -1;
            i = i + -1;
            indexNum = pSeqEntry->frameIdx;
          }
          cVar1 = pSeqEntry->audPtsArray[(int)(uint)p->curAudStreamNum];
          if (filePst != (cdx_uint64 *)0x0) {
            *filePst = pSeqEntry->vidChunkOffset;
          }
          if (keyfrmNum != (cdx_uint32 *)0x0) {
            *keyfrmNum = indexNum;
          }
          if (diff != (cdx_int32 *)0x0) {
            *diff = cVar1;
          }
          *keyfrmIdx = i;
          return 0;
        }
        pSeqEntry = pSeqEntry + 1;
      }
      *keyfrmNum = pSeqEntry[-1].frameIdx;
      *filePst = pSeqEntry[-1].vidChunkOffset;
      *keyfrmIdx = i - 1;
      if (diff != (cdx_int32 *)0x0) {
        *diff = pSeqEntry[-1].audPtsArray[(int)(uint)p->curAudStreamNum];
      }
      cVar3 = 0;
    }
  }
  return cVar3;
}

