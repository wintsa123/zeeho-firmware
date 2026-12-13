// 功能：功能未能确认；可见对 cdc_malloc、CdcMemFlushCache 的调用。
// rea decompile_all
// name: HevcCaculateMvValue
// address: 0x106f88
// body: available
// range: 0x106f88-0x107a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcCaculateMvValue(HevcContex *pHevcDec)

{
  int param5;
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  s16 sVar8;
  bool bVar9;
  bool bVar10;
  HevcFrame *pHVar11;
  VIDEO_FRM_MV_INFO *pVVar12;
  char *pcVar13;
  ulong uVar14;
  double dVar15;
  HevcContex *pHevcDec_local;
  int flag2;
  int flag1;
  u64 nQuaNum;
  int ctuNum;
  int ctuSize;
  ScMemOpsS *_memops;
  VIDEO_FRM_MV_INFO *pMvInfo;
  HevcFrame *pHf;
  u64 nMinMvQuaNum;
  u64 nMaxMvQuaNum;
  int blockNum;
  int mvZeroCount;
  int i;
  HevcMvBytePtr *ptr;
  s32 nMvTotalSizeY;
  s32 nMvTotalSizeX;
  
  if (pHevcDec->pCurrDPB == (HevcFrame *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m***pCurrDPB is NULL\x1b[0m\n",_FbmDestroy,"cedarc",
             "HevcCaculateMvValue",0x86f);
    }
  }
  else {
    pHVar11 = pHevcDec->pCurrDPB;
    if (pHevcDec->pMvInfo == (VIDEO_FRM_MV_INFO *)0x0) {
      pVVar12 = (VIDEO_FRM_MV_INFO *)cdc_malloc(0x14,"HevcCaculateMvValue",0x876);
      pHevcDec->pMvInfo = pVVar12;
    }
    memset(pHevcDec->pMvInfo,0,0x14);
    pVVar12 = pHevcDec->pMvInfo;
    nMvTotalSizeX = 0;
    nMvTotalSizeY = 0;
    CdcMemFlushCache(pHevcDec->pConfig->memops,pHVar11->pMVFrameCol,
                     pHevcDec->pSps->nCtbSize * 0xa0 + 0x400);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: gqy*** pHf->pMVFrameCol= %p\n",_cdc_malloc,"cedarc",
             "HevcCaculateMvValue",0x87f,pHVar11->pMVFrameCol);
    }
    pcVar13 = pHVar11->pMVFrameCol;
    ptr = (HevcMvBytePtr *)(pcVar13 + 0x100);
    iVar7 = 1 << (ulong)(pHevcDec->pSps->nLog2CtbSize & 0x1f);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***ctuSize = %d\n",_cdc_malloc,"cedarc","HevcCaculateMvValue",0x883,
             iVar7);
    }
    param5 = pHevcDec->pSps->nCtbSize;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ctuNum1 = %d, ctuNum2 = %d\n",_cdc_malloc,"cedarc",
             "HevcCaculateMvValue",0x886,param5,(pHevcDec->debug).nCtuNum);
    }
    mvZeroCount = 0;
    if (iVar7 == 0x20) {
      blockNum = 4;
    }
    else if (iVar7 == 0x40) {
      blockNum = 0x10;
    }
    else {
      if (iVar7 != 0x10) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m***the ctuSize is error\x1b[0m\n",_FbmDestroy,"cedarc",
                 "HevcCaculateMvValue",0x89a);
          return;
        }
        return;
      }
      blockNum = 1;
    }
    pVVar12->nMaxMv_x = ptr->nBlk0Mvlist0X;
    pVVar12->nMaxMv_y = *(s16 *)(pcVar13 + 0x102);
    pVVar12->nMinMv_x = ptr->nBlk0Mvlist0X;
    pVVar12->nMinMv_y = *(s16 *)(pcVar13 + 0x102);
    nMinMvQuaNum = (u64)((int)ptr->nBlk0Mvlist0X * (int)ptr->nBlk0Mvlist0X +
                        (int)*(short *)(pcVar13 + 0x102) * (int)*(short *)(pcVar13 + 0x102));
    nMaxMvQuaNum = nMinMvQuaNum;
    for (i = 0; i < (param5 * blockNum) / 2; i = i + 1) {
      sVar1 = ptr->nBlk0Mvlist0X;
      sVar2 = ptr->nBlk0Mvlist0Y;
      if (pVVar12->nMaxMv_x < ptr->nBlk0Mvlist0X) {
        pVVar12->nMaxMv_x = ptr->nBlk0Mvlist0X;
      }
      if (pVVar12->nMaxMv_y < ptr->nBlk0Mvlist0Y) {
        pVVar12->nMaxMv_y = ptr->nBlk0Mvlist0Y;
      }
      if (ptr->nBlk0Mvlist0X < pVVar12->nMinMv_x) {
        pVVar12->nMinMv_x = ptr->nBlk0Mvlist0X;
      }
      if (ptr->nBlk0Mvlist0Y < pVVar12->nMinMv_y) {
        pVVar12->nMinMv_y = ptr->nBlk0Mvlist0Y;
      }
      if ((ptr->nBlk0Mvlist0X == 0) && (ptr->nBlk0Mvlist0Y == 0)) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      uVar14 = (ulong)((int)ptr->nBlk0Mvlist0X * (int)ptr->nBlk0Mvlist0X +
                      (int)ptr->nBlk0Mvlist0Y * (int)ptr->nBlk0Mvlist0Y);
      if (nMaxMvQuaNum < uVar14) {
        nMaxMvQuaNum = uVar14;
      }
      if (uVar14 < nMinMvQuaNum) {
        nMinMvQuaNum = uVar14;
      }
      sVar3 = ptr->nBlk0Mvlist1X;
      sVar4 = ptr->nBlk0Mvlist1Y;
      if (pVVar12->nMaxMv_x < ptr->nBlk0Mvlist1X) {
        pVVar12->nMaxMv_x = ptr->nBlk0Mvlist1X;
      }
      if (pVVar12->nMaxMv_y < ptr->nBlk0Mvlist1Y) {
        pVVar12->nMaxMv_y = ptr->nBlk0Mvlist1Y;
      }
      if (ptr->nBlk0Mvlist1X < pVVar12->nMinMv_x) {
        pVVar12->nMinMv_x = ptr->nBlk0Mvlist1X;
      }
      if (ptr->nBlk0Mvlist1Y < pVVar12->nMinMv_y) {
        pVVar12->nMinMv_y = ptr->nBlk0Mvlist1Y;
      }
      if ((ptr->nBlk0Mvlist1X == 0) && (ptr->nBlk0Mvlist1Y == 0)) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
      if ((bVar9) && (bVar10)) {
        mvZeroCount = mvZeroCount + 1;
      }
      uVar14 = (ulong)((int)ptr->nBlk0Mvlist1X * (int)ptr->nBlk0Mvlist1X +
                      (int)ptr->nBlk0Mvlist1Y * (int)ptr->nBlk0Mvlist1Y);
      if (nMaxMvQuaNum < uVar14) {
        nMaxMvQuaNum = uVar14;
      }
      if (uVar14 < nMinMvQuaNum) {
        nMinMvQuaNum = uVar14;
      }
      sVar5 = ptr->nBlk1Mvlist0X;
      sVar6 = ptr->nBlk1Mvlist0Y;
      if (pVVar12->nMaxMv_x < ptr->nBlk1Mvlist0X) {
        pVVar12->nMaxMv_x = ptr->nBlk1Mvlist0X;
      }
      if (pVVar12->nMaxMv_y < ptr->nBlk1Mvlist0Y) {
        pVVar12->nMaxMv_y = ptr->nBlk1Mvlist0Y;
      }
      if (ptr->nBlk1Mvlist0X < pVVar12->nMinMv_x) {
        pVVar12->nMinMv_x = ptr->nBlk1Mvlist0X;
      }
      if (ptr->nBlk1Mvlist0Y < pVVar12->nMinMv_y) {
        pVVar12->nMinMv_y = ptr->nBlk1Mvlist0Y;
      }
      if ((ptr->nBlk1Mvlist0X == 0) && (ptr->nBlk1Mvlist0Y == 0)) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      uVar14 = (ulong)((int)ptr->nBlk1Mvlist0X * (int)ptr->nBlk1Mvlist0X +
                      (int)ptr->nBlk1Mvlist0Y * (int)ptr->nBlk1Mvlist0Y);
      if (nMaxMvQuaNum < uVar14) {
        nMaxMvQuaNum = uVar14;
      }
      if (uVar14 < nMinMvQuaNum) {
        nMinMvQuaNum = uVar14;
      }
      nMvTotalSizeX = nMvTotalSizeX + sVar1 + (int)sVar3 + (int)sVar5 + (int)ptr->nBlk1Mvlist1X;
      nMvTotalSizeY = nMvTotalSizeY + sVar2 + (int)sVar4 + (int)sVar6 + (int)ptr->nBlk1Mvlist1Y;
      if (pVVar12->nMaxMv_x < ptr->nBlk1Mvlist1X) {
        pVVar12->nMaxMv_x = ptr->nBlk1Mvlist1X;
      }
      if (pVVar12->nMaxMv_y < ptr->nBlk1Mvlist1Y) {
        pVVar12->nMaxMv_y = ptr->nBlk1Mvlist1Y;
      }
      if (ptr->nBlk1Mvlist1X < pVVar12->nMinMv_x) {
        pVVar12->nMinMv_x = ptr->nBlk1Mvlist1X;
      }
      if (ptr->nBlk1Mvlist1Y < pVVar12->nMinMv_y) {
        pVVar12->nMinMv_y = ptr->nBlk1Mvlist1Y;
      }
      if ((ptr->nBlk1Mvlist1X == 0) && (ptr->nBlk1Mvlist1Y == 0)) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
      if ((bVar9) && (bVar10)) {
        mvZeroCount = mvZeroCount + 1;
      }
      uVar14 = (ulong)((int)ptr->nBlk1Mvlist1X * (int)ptr->nBlk1Mvlist1X * 2);
      if (nMaxMvQuaNum < uVar14) {
        nMaxMvQuaNum = uVar14;
      }
      if (uVar14 < nMinMvQuaNum) {
        nMinMvQuaNum = uVar14;
      }
      ptr = ptr + 1;
    }
    iVar7 = param5 * blockNum * 2;
    sVar8 = 0;
    if (iVar7 != 0) {
      sVar8 = (s16)(nMvTotalSizeX / iVar7);
    }
    pVVar12->nAvgMv_x = sVar8;
    iVar7 = param5 * blockNum * 2;
    sVar8 = 0;
    if (iVar7 != 0) {
      sVar8 = (s16)(nMvTotalSizeY / iVar7);
    }
    pVVar12->nAvgMv_y = sVar8;
    dVar15 = sqrt((double)nMaxMvQuaNum);
    pVVar12->nMaxMv = (s16)(int)dVar15;
    dVar15 = sqrt((double)nMinMvQuaNum);
    pVVar12->nMinMv = (s16)(int)dVar15;
    dVar15 = sqrt((double)(ulong)(long)((int)pVVar12->nAvgMv_x * (int)pVVar12->nAvgMv_x +
                                       (int)pVVar12->nAvgMv_y * (int)pVVar12->nAvgMv_y));
    pVVar12->nAvgMv = (s16)(int)dVar15;
    sVar8 = 0;
    if (param5 * blockNum != 0) {
      sVar8 = (s16)((mvZeroCount * 100) / (param5 * blockNum));
    }
    pVVar12->SkipRatio = sVar8;
    if ((pHevcDec->ControlInfo).secOutputEnabled == 0) {
      memcpy(&(pHVar11->pFbmBuffer->nCurFrameInfo).nMvInfo,pVVar12,0x14);
    }
    else {
      memcpy(&(pHVar11->pSecFbmBuffer->nCurFrameInfo).nMvInfo,pVVar12,0x14);
    }
  }
  return;
}

