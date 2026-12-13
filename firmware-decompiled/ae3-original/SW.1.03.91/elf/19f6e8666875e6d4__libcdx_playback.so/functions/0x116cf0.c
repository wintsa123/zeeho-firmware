// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FramerateEstimaterUpdate
// address: 0x116cf0
// body: available
// range: 0x116cf0-0x11701f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FramerateEstimaterUpdate(FramerateEstimater *fe,int64_t nPts)

{
  int iVar1;
  int64_t iVar2;
  int64_t nPts_local;
  FramerateEstimater *fe_local;
  int64_t nDurationArrAvg [2];
  int64_t nDurationArr [3];
  int64_t nPtsArr [4];
  int tmp;
  int nValidDurationCnt;
  int tmpWritePos;
  int nStartPos;
  int n;
  int k;
  int i;
  
  pthread_mutex_lock((pthread_mutex_t *)&fe->mutex);
  fe->nPts[fe->nWritePos] = nPts;
  fe->nWritePos = fe->nWritePos + 1;
  if (3 < fe->nWritePos) {
    fe->nWritePos = 0;
  }
  if (fe->nValidPtsCnt < 4) {
    fe->nValidPtsCnt = fe->nValidPtsCnt + 1;
  }
  if (1 < fe->nValidPtsCnt) {
    nStartPos = fe->nWritePos - fe->nValidPtsCnt;
    if (nStartPos < 0) {
      nStartPos = nStartPos + 4;
    }
    for (i = 0; i < fe->nValidPtsCnt; i = i + 1) {
      nPtsArr[i] = fe->nPts[nStartPos];
      nStartPos = nStartPos + 1;
      if (3 < nStartPos) {
        nStartPos = 0;
      }
    }
    iVar1 = fe->nValidPtsCnt;
    for (i = 0; i < iVar1 + -1; i = i + 1) {
      nDurationArr[i] = nPtsArr[i + 1] - nPtsArr[i];
    }
    for (i = 0; i < iVar1 + -2; i = i + 1) {
      nDurationArrAvg[i] = (nDurationArr[i] + nDurationArr[i + 1]) / 2;
    }
    for (k = 0; k < iVar1 + -3; k = k + 1) {
      for (n = 0; n < (iVar1 + -3) - k; n = n + 1) {
        if (nDurationArrAvg[n + 1] < nDurationArrAvg[n]) {
          iVar2 = nDurationArrAvg[n];
          nDurationArrAvg[n] = nDurationArrAvg[n + 1];
          nDurationArrAvg[n + 1] = (long)(int)iVar2;
        }
      }
    }
    fe->nFrameDuration = (int)nDurationArrAvg[(iVar1 + -2) / 2];
  }
  pthread_mutex_unlock((pthread_mutex_t *)&fe->mutex);
  return;
}

