// 功能：功能未能确认；可见对 AviGetIndexByMsReadMode1、FindIndxChunkIdx 的调用。
// rea decompile_all
// name: ReconfigAviReadContextReadMode1
// address: 0x14f188
// body: available
// range: 0x14f188-0x14f9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ReconfigAviReadContextReadMode1
                    (CdxAviParserImplT *p,cdx_uint32 vidTime,cdx_int32 searchDirection,
                    cdx_int32 searchMode)

{
  cdx_int16 cVar1;
  cdx_int32 cVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  cdx_int32 searchMode_local;
  cdx_int32 searchDirection_local;
  cdx_uint32 vidTime_local;
  CdxAviParserImplT *p_local;
  IdxTableItemT idxItem;
  cdx_int64 tmpValue;
  ODML_INDEX_READER *pIndxReader;
  ODML_SUPERINDEX_READER *pOdmlAudReader;
  ODML_SUPERINDEX_READER *pOdmlVidReader;
  PsrIdx1TableReader *pAreader;
  PsrIdx1TableReader *pVreader;
  AviFileInT *aviIn;
  cdx_uint32 tmpVideoTime;
  cdx_int32 indexChunkIdx;
  cdx_int32 ret;
  cdx_int32 i;
  
  pvVar3 = p->privData;
  memset(&idxItem,0,0x78);
  if (searchDirection < 1) {
    iVar6 = *(int *)((long)pvVar3 + 0x46c);
    if (iVar6 < 1) {
      iVar6 = 1;
    }
    *(int *)((long)pvVar3 + 0x460) = iVar6 + -1;
  }
  else {
    *(undefined4 *)((long)pvVar3 + 0x460) = 0;
  }
  cVar1 = AviGetIndexByMsReadMode1
                    (p,vidTime,(cdx_uint32 *)((long)pvVar3 + 0x460),searchDirection,searchMode,
                     &idxItem);
  if (cVar1 < 0) {
    return -10;
  }
  if (*(int *)((long)pvVar3 + 0x438) == 1) {
    *(cdx_int64 *)((long)pvVar3 + 0x598) = idxItem.vidChunkIndexOffset;
    *(undefined4 *)((long)pvVar3 + 0x58c) = 0;
    *(int *)((long)pvVar3 + 0x588) =
         *(int *)((long)pvVar3 + 0x458) -
         (int)((ulong)(*(long *)((long)pvVar3 + 0x598) - (long)*(int *)((long)pvVar3 + 0x45c)) >> 4)
    ;
    *(undefined4 *)((long)pvVar3 + 0x5b8) = 0;
    *(undefined4 *)((long)pvVar3 + 0x5bc) = 0;
    *(undefined4 *)((long)pvVar3 + 0x5c0) = 0;
    *(undefined8 *)((long)pvVar3 + 0x5c8) = 0;
    *(undefined8 *)((long)pvVar3 + 0x5d0) = 0;
    if (p->hasAudio != '\0') {
      *(cdx_int64 *)((long)pvVar3 + 0x5e8) =
           idxItem.audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum];
      *(undefined4 *)((long)pvVar3 + 0x5dc) = 0;
      *(int *)((long)pvVar3 + 0x5d8) =
           *(int *)((long)pvVar3 + 0x458) -
           (int)((ulong)(*(long *)((long)pvVar3 + 0x5e8) - (long)*(int *)((long)pvVar3 + 0x45c)) >>
                4);
      *(undefined4 *)((long)pvVar3 + 0x608) = 0;
      *(undefined4 *)((long)pvVar3 + 0x60c) = 0;
      *(undefined4 *)((long)pvVar3 + 0x610) = 0;
      *(undefined8 *)((long)pvVar3 + 0x618) = 0;
      *(undefined8 *)((long)pvVar3 + 0x620) = 0;
    }
    *(cdx_int32 *)((long)pvVar3 + 0x498) = idxItem.frameIdx;
    for (i = 0; i < p->hasAudio; i = i + 1) {
      *(cdx_uint32 *)((long)pvVar3 + ((long)i + 0x158) * 4 + 8) = idxItem.audPtsArray[i];
      *(undefined8 *)((long)pvVar3 + ((long)i + 0x94) * 8 + 8) = 0;
      *(undefined8 *)((long)pvVar3 + ((long)i + 0x9c) * 8 + 8) = 0;
      *(undefined8 *)((long)pvVar3 + ((long)i + 0xa4) * 8 + 8) = 0;
    }
    ret = 0;
  }
  else if (*(int *)((long)pvVar3 + 0x438) == 2) {
    cVar2 = FindIndxChunkIdx((ODML_SUPERINDEX_READER *)((long)pvVar3 + 0x628),
                             idxItem.vidChunkIndexOffset);
    if (cVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: video idx entry\'s offset wrong! check code!\n",_usleep,"awplayer",
               "ReconfigAviReadContextReadMode1",0x1ea);
      }
      return -8;
    }
    *(cdx_int32 *)((long)pvVar3 + 0x634) = cVar2;
    cVar2 = LoadIndxChunk((ODML_SUPERINDEX_READER *)((long)pvVar3 + 0x628),cVar2);
    if (cVar2 < 0) {
      return cVar2;
    }
    lVar4 = idxItem.vidChunkIndexOffset - *(long *)((long)pvVar3 + 0x650);
    lVar7 = (long)(*(int *)((long)pvVar3 + 0x660) << 2);
    lVar5 = 0;
    if (lVar7 != 0) {
      lVar5 = lVar4 / lVar7;
    }
    if (lVar4 != lVar5 * lVar7) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: fatal error! indx offset wrong!\n\n",_pthread_join,"awplayer",
               "ReconfigAviReadContextReadMode1",0x1f7);
      }
      return -0xb;
    }
    *(undefined4 *)((long)pvVar3 + 0x67c) = 0;
    lVar5 = (long)(*(int *)((long)pvVar3 + 0x660) << 2);
    iVar6 = 0;
    if (lVar5 != 0) {
      iVar6 = (int)(lVar4 / lVar5);
    }
    *(int *)((long)pvVar3 + 0x678) = *(int *)((long)pvVar3 + 0x66c) - iVar6;
    if (*(int *)((long)pvVar3 + 0x678) < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mfatal error! leftIdxItem<0!\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","ReconfigAviReadContextReadMode1",0x1ff);
      }
      return -0xb;
    }
    *(undefined4 *)((long)pvVar3 + 0x690) = 0;
    *(undefined8 *)((long)pvVar3 + 0x688) = 0;
    *(cdx_int64 *)((long)pvVar3 + 0x650) = idxItem.vidChunkIndexOffset;
    *(undefined4 *)((long)pvVar3 + 0x698) = 0;
    *(undefined4 *)((long)pvVar3 + 0x69c) = 0;
    *(cdx_int64 *)((long)pvVar3 + 0x6a8) = idxItem.vidChunkIndexOffset;
    *(undefined4 *)((long)pvVar3 + 0x6a0) = 0xffffffff;
    *(undefined8 *)((long)pvVar3 + 0x6b8) = 0;
    if (p->hasAudio != '\0') {
      cVar2 = FindIndxChunkIdx((ODML_SUPERINDEX_READER *)((long)pvVar3 + 0x6c0),
                               idxItem.audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum]);
      if (cVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: audio idx entry\'s offset wrong! check code!\n",_usleep,"awplayer"
                 ,"ReconfigAviReadContextReadMode1",0x214);
        }
        return -8;
      }
      *(cdx_int32 *)((long)pvVar3 + 0x6cc) = cVar2;
      cVar2 = LoadIndxChunk((ODML_SUPERINDEX_READER *)((long)pvVar3 + 0x6c0),cVar2);
      if (cVar2 < 0) {
        return cVar2;
      }
      lVar4 = idxItem.audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum] -
              *(long *)((long)pvVar3 + 0x6e8);
      lVar7 = (long)(*(int *)((long)pvVar3 + 0x6f8) << 2);
      lVar5 = 0;
      if (lVar7 != 0) {
        lVar5 = lVar4 / lVar7;
      }
      if (lVar4 != lVar5 * lVar7) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: fatal error! indx offset wrong!\n",_pthread_join,"awplayer",
                 "ReconfigAviReadContextReadMode1",0x222);
        }
        return -0xb;
      }
      *(undefined4 *)((long)pvVar3 + 0x714) = 0;
      lVar5 = (long)(*(int *)((long)pvVar3 + 0x6f8) << 2);
      iVar6 = 0;
      if (lVar5 != 0) {
        iVar6 = (int)(lVar4 / lVar5);
      }
      *(int *)((long)pvVar3 + 0x710) = *(int *)((long)pvVar3 + 0x704) - iVar6;
      if (*(int *)((long)pvVar3 + 0x710) < 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: fatal error! leftIdxItem<0!\n\n",_pthread_join,"awplayer",
                 "ReconfigAviReadContextReadMode1",0x22a);
        }
        return -0xb;
      }
      *(undefined4 *)((long)pvVar3 + 0x728) = 0;
      *(undefined8 *)((long)pvVar3 + 0x720) = 0;
      *(cdx_int64 *)((long)pvVar3 + 0x6e8) =
           idxItem.audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum];
      *(undefined4 *)((long)pvVar3 + 0x730) = 0;
      *(undefined4 *)((long)pvVar3 + 0x734) = 0;
      *(cdx_int64 *)((long)pvVar3 + 0x740) =
           idxItem.audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum];
      *(undefined4 *)((long)pvVar3 + 0x738) = 0xffffffff;
      *(undefined8 *)((long)pvVar3 + 0x750) = 0;
    }
    *(cdx_int32 *)((long)pvVar3 + 0x498) = idxItem.frameIdx;
    for (i = 0; i < p->hasAudio; i = i + 1) {
      *(cdx_uint32 *)((long)pvVar3 + ((long)i + 0x158) * 4 + 8) = idxItem.audPtsArray[i];
      *(undefined8 *)((long)pvVar3 + ((long)i + 0x94) * 8 + 8) = 0;
      *(undefined8 *)((long)pvVar3 + ((long)i + 0x9c) * 8 + 8) = 0;
      *(undefined8 *)((long)pvVar3 + ((long)i + 0xa4) * 8 + 8) = 0;
    }
    ret = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: impossible case!\n",_pthread_join,"awplayer",
             "ReconfigAviReadContextReadMode1",0x249);
    }
    ret = -8;
  }
  return ret;
}

