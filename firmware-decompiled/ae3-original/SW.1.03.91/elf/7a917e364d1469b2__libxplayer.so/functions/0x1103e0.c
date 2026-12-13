// 功能：功能未能确认；可见对 StreamCacheFlushPassedList 的调用。
// rea decompile_all
// name: StreamCacheAddOneFrame
// address: 0x1103e0
// body: available
// range: 0x1103e0-0x110c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StreamCacheAddOneFrame(StreamCache *c,CacheNode *node)

{
  int64_t iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  CacheNode *pCVar7;
  CacheNode *node_local;
  StreamCache *c_local;
  CacheNode *newNode;
  
  pCVar7 = malloc(0x58);
  if (pCVar7 == (CacheNode *)0x0) {
    iVar6 = -1;
  }
  else {
    iVar6 = node->nLength;
    uVar3 = *(undefined4 *)&node->field_0xc;
    pCVar7->pData = node->pData;
    pCVar7->nLength = iVar6;
    *(undefined4 *)&pCVar7->field_0xc = uVar3;
    iVar1 = node->nPcr;
    pCVar7->nPts = node->nPts;
    pCVar7->nPcr = iVar1;
    iVar6 = node->bIsLastPart;
    iVar4 = node->eMediaType;
    iVar5 = node->nStreamIndex;
    pCVar7->bIsFirstPart = node->bIsFirstPart;
    pCVar7->bIsLastPart = iVar6;
    pCVar7->eMediaType = iVar4;
    pCVar7->nStreamIndex = iVar5;
    uVar3 = *(undefined4 *)&node->field_0x34;
    iVar1 = node->nDuration;
    pCVar7->nFlags = node->nFlags;
    *(undefined4 *)&pCVar7->field_0x34 = uVar3;
    pCVar7->nDuration = iVar1;
    uVar3 = *(undefined4 *)&node->field_0x44;
    pvVar2 = node->info;
    pCVar7->infoVersion = node->infoVersion;
    *(undefined4 *)&pCVar7->field_0x44 = uVar3;
    pCVar7->info = pvVar2;
    pCVar7->pNext = node->pNext;
    pCVar7->pNext = (CacheNode *)0x0;
    if (pCVar7->nPts == -1) {
      c->nStreamPtsAvailable = 0;
    }
    else {
      c->nLastValidPts = node->nPts;
      c->pNodeWithLastValidPts = pCVar7;
      if (c->nFirstPts == -1) {
        c->nFirstPts = node->nPts;
      }
      c->nStreamPtsAvailable = 1;
      if (c->nFirstValidPts == -1) {
        c->nFirstValidPts = node->nPts;
      }
    }
    if (pCVar7->nPcr != -1) {
      c->nLastValidPcr = node->nPcr;
      c->pNodeWithLastValidPcr = pCVar7;
    }
    pthread_mutex_lock((pthread_mutex_t *)c);
    if ((c->pBuffering == (AwBufferingSettings *)0x0) ||
       (c->pBuffering->mRebufferingMode != AW_BUFFERING_MODE_SIZE_ONLY)) {
      if ((c->pBuffering == (AwBufferingSettings *)0x0) ||
         (c->pBuffering->mRebufferingMode != AW_BUFFERING_MODE_TIME_ONLY)) {
        if ((c->pBuffering == (AwBufferingSettings *)0x0) ||
           (c->pBuffering->mRebufferingMode != AW_BUFFERING_MODE_TIME_THEN_SIZE)) {
          while ((c->nMaxBufferSize <= c->nDataSize + c->nPassedDataSize &&
                 ((c->nMaxBufferSize * 3) / 10 < c->nPassedDataSize))) {
            StreamCacheFlushPassedList(c);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: dataSize [%fMB]. PassedDataSize [%fMB]. MaxBufferSize [%fMB].\n"
                     ,_memset,"awplayer","StreamCacheAddOneFrame",0x210,
                     (double)(((float)c->nDataSize / 1024.0) / 1024.0),
                     (double)(((float)c->nPassedDataSize / 1024.0) / 1024.0),
                     (double)(((float)c->nMaxBufferSize / 1024.0) / 1024.0));
            }
          }
        }
        else if (c->nStreamPtsAvailable == 1) {
          while ((c->nMaxBufferDurationUs <= c->nLastValidPts - c->nFirstValidPts &&
                 ((c->nMaxBufferSize * 3) / 10 < c->nPassedDataSize))) {
            StreamCacheFlushPassedList(c);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: Time then size mode. Time duration when flush cache is %fS.\n"
                     ,_memset,"awplayer","StreamCacheAddOneFrame",0x1f8,
                     (double)(((float)(c->nLastValidPts - c->nFirstValidPts) / 1000.0) / 1000.0));
            }
          }
        }
        else {
          while ((c->nMaxBufferSize <= c->nDataSize + c->nPassedDataSize &&
                 ((c->nMaxBufferSize * 3) / 10 < c->nPassedDataSize))) {
            StreamCacheFlushPassedList(c);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: Time then size mode.                     dataSize [%fMB]. PassedDataSize [%fMB]. MaxBufferSize [%fMB].\n"
                     ,_memset,"awplayer","StreamCacheAddOneFrame",0x204,
                     (double)(((float)c->nDataSize / 1024.0) / 1024.0),
                     (double)(((float)c->nPassedDataSize / 1024.0) / 1024.0),
                     (double)(((float)c->nMaxBufferSize / 1024.0) / 1024.0));
            }
          }
        }
      }
      else {
        while ((c->nMaxBufferDurationUs <= c->nLastValidPts - c->nFirstValidPts &&
               ((c->nMaxBufferSize * 3) / 10 < c->nPassedDataSize))) {
          StreamCacheFlushPassedList(c);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Time duration when flush cache is %fS.\n",_memset,"awplayer",
                   "StreamCacheAddOneFrame",0x1eb,
                   (double)(((float)(c->nLastValidPts - c->nFirstValidPts) / 1000.0) / 1000.0));
          }
        }
      }
    }
    else {
      while ((c->nMaxBufferSize <= c->nDataSize + c->nPassedDataSize &&
             ((c->nMaxBufferSize * 3) / 10 < c->nPassedDataSize))) {
        StreamCacheFlushPassedList(c);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: DataSize [%fMB]. PassedDataSize [%fMB]. MaxBufferSize [%fMB].\n",
                 _memset,"awplayer","StreamCacheAddOneFrame",0x1e1,
                 (double)(((float)c->nDataSize / 1024.0) / 1024.0),
                 (double)(((float)c->nPassedDataSize / 1024.0) / 1024.0),
                 (double)(((float)c->nMaxBufferSize / 1024.0) / 1024.0));
        }
      }
    }
    if (c->pTail == (CacheNode *)0x0) {
      c->pTail = pCVar7;
      c->pHead = c->pTail;
      c->pPassedHead = c->pHead;
    }
    else {
      c->pTail->pNext = pCVar7;
      c->pTail = c->pTail->pNext;
      if (c->pHead == (CacheNode *)0x0) {
        c->pHead = pCVar7;
      }
    }
    c->nDataSize = c->nDataSize + pCVar7->nLength;
    c->nFrameNum = c->nFrameNum + 1;
    if (node->eMediaType == 0) {
      c->nVideoFrameNum = c->nVideoFrameNum + 1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)c);
    iVar6 = 0;
  }
  return iVar6;
}

