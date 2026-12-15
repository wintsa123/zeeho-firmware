// 功能：功能未能确认；可见对 StreamManagerAddStream、sem_getvalue 的调用。
// rea decompile_all
// name: AudioDecCompSubmitStreamData
// address: 0x109efc
// body: available
// range: 0x109efc-0x109fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioDecCompSubmitStreamData(AudioDecComp *p,AudioStreamDataInfo *pDataInfo,int nStreamIndex)

{
  int iVar1;
  int nStreamIndex_local;
  AudioStreamDataInfo *pDataInfo_local;
  AudioDecComp *p_local;
  StreamFrame streamFrame;
  int nSemCnt;
  StreamManager *pSm;
  
  pthread_mutex_lock((pthread_mutex_t *)&p->streamManagerMutex);
  pSm = p->pStreamManagerArr[nStreamIndex];
  streamFrame.pData = pDataInfo->pData;
  streamFrame.nLength = pDataInfo->nLength;
  if (pDataInfo->bIsFirstPart == 0) {
    streamFrame.nPts = -1;
    streamFrame.nPcr = -1;
  }
  else {
    streamFrame.nPts = pDataInfo->nPts;
    streamFrame.nPcr = pDataInfo->nPcr;
  }
  StreamManagerAddStream(pSm,&streamFrame);
  pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
  iVar1 = sem_getvalue((sem_t *)&p->streamDataSem,&nSemCnt);
  if ((iVar1 == 0) && (nSemCnt == 0)) {
    sem_post((sem_t *)&p->streamDataSem);
  }
  return 0;
}

