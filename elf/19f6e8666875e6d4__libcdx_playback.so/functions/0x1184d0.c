// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: StreamManagerRewind
// address: 0x1184d0
// body: available
// range: 0x1184d0-0x118773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StreamManagerRewind(StreamManager *p,int64_t curTime)

{
  StreamFifo *pSVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint64_t uVar7;
  int64_t curTime_local;
  StreamManager *p_local;
  int maxNum;
  int nWritePos;
  int nReadPos;
  StreamFifo *fifo;
  int i;
  int validDataSize;
  int n;
  uint64_t minDiff;
  int find;
  
  pthread_mutex_lock((pthread_mutex_t *)p);
  pSVar1 = &p->streamFifo;
  iVar3 = (p->streamFifo).nReadPos;
  iVar4 = (p->streamFifo).nWritePos;
  iVar5 = (p->streamFifo).nMaxFrameNum;
  find = 0;
  minDiff = 0xffffffffffffffff;
  for (n = 0; n < iVar5; n = n + 1) {
    uVar6 = curTime - pSVar1->pFrames[n].nPts;
    uVar2 = -uVar6;
    if (-1 < (long)uVar6) {
      uVar2 = uVar6;
    }
    if (uVar2 < minDiff) {
      find = n;
      uVar7 = curTime - pSVar1->pFrames[n].nPts;
      minDiff = -uVar7;
      if (-1 < (long)uVar7) {
        minDiff = uVar7;
      }
    }
  }
  if ((find == iVar3) || (pSVar1->pFrames[find].pData == (void *)0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)p);
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: old read position %d, new read position %d, write position %d, frame pts %ld, current time %ld\n"
             ,_pthread_join,"awplayer","StreamManagerRewind",0x2d3,iVar3,find,
             (p->streamFifo).nWritePos,pSVar1->pFrames[find].nPts,curTime);
    }
    validDataSize = 0;
    for (i = find; i != iVar4; i = (i + 1) - iVar3 * iVar5) {
      validDataSize = validDataSize + pSVar1->pFrames[i].nLength;
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = (i + 1) / iVar5;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: valid data size before %d, after %d\n",_pthread_join,"awplayer",
             "StreamManagerRewind",0x2d9,p->nValidDataSize,validDataSize);
    }
    p->nValidDataSize = validDataSize;
    (p->streamFifo).nReadPos = find;
    pthread_mutex_unlock((pthread_mutex_t *)p);
  }
  return 0;
}

