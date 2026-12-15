// 功能：功能未能确认。
// rea decompile_all
// name: v1v2PredictDC
// address: 0x10deb4
// body: available
// range: 0x10deb4-0x10e413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void v1v2PredictDC(Mp4Divx311DecState *MP4State,s32 Blk,s16 *pPred)

{
  int iVar1;
  int iVar2;
  int iVar3;
  mp4_sBlk *pmVar4;
  mp4_sMB *pmVar5;
  s16 *pPred_local;
  s32 Blk_local;
  Mp4Divx311DecState *MP4State_local;
  s32 Y;
  s32 X;
  mp4_sMB *pAbvMB;
  mp4_sMB *pMB;
  s32 DCP;
  s32 DCC;
  s32 DCB;
  s32 DCA;
  s32 eDirection;
  mp4_sBlk *pC;
  mp4_sBlk *pB;
  mp4_sBlk *pA;
  
  pmVar4 = MP4State->pDivx311Inf->pCurMB->sBlk;
  pmVar5 = MP4State->pDivx311Inf->pAbvMB;
  pA = (mp4_sBlk *)0x0;
  pB = (mp4_sBlk *)0x0;
  pC = (mp4_sBlk *)0x0;
  eDirection = 0;
  iVar1 = MP4State->pMp4HdrInf->mb_xpos;
  iVar2 = MP4State->pMp4HdrInf->mb_ypos;
  if (Blk < 4) {
    DCA = MP4State->pDivx311Inf->dcDefvalLum;
  }
  else {
    DCA = MP4State->pDivx311Inf->dcDefvalChrom;
  }
  DCC = DCA;
  DCP._0_2_ = (short)DCA;
  if (MP4State->pMp4HdrInf->msmpegVersion == 1) {
    if (-1 < Blk) {
      if (Blk < 4) {
        DCP._0_2_ = (short)MP4State->pDivx311Inf->last_dc[0];
        MP4State->pDivx311Inf->last_dc[0] = MP4State->pDivx311Inf->last_dc[0] + (int)*pPred;
      }
      else if (Blk < 6) {
        DCP._0_2_ = (short)MP4State->pDivx311Inf->last_dc[Blk + -3];
        MP4State->pDivx311Inf->last_dc[Blk + -3] =
             MP4State->pDivx311Inf->last_dc[Blk + -3] + (int)*pPred;
      }
    }
  }
  else {
    if (Blk == 2) {
      pA = pmVar4;
      if (0 < iVar1) {
        pB = pmVar4 + -5;
        pC = pmVar4 + -3;
      }
    }
    else if (Blk < 3) {
      if (Blk == 0) {
        if ((0 < iVar2) && (pA = pmVar5->sBlk + 2, 0 < iVar1)) {
          pB = pmVar5[-1].sBlk + 3;
        }
        if (0 < iVar1) {
          pC = pmVar4 + -5;
        }
      }
      else if (Blk == 1) {
        if (0 < iVar2) {
          pA = pmVar5->sBlk + 3;
          pB = pmVar5->sBlk + 2;
        }
        pC = pmVar4;
      }
    }
    else if (Blk == 3) {
      pC = pmVar4 + 2;
      pB = pmVar4;
      pA = pmVar4 + 1;
    }
    else if (Blk < 6) {
      if ((0 < iVar2) && (pA = pmVar5->sBlk + Blk, 0 < iVar1)) {
        pB = pmVar5[-1].sBlk + Blk;
      }
      if (0 < iVar1) {
        pC = pmVar4 + (long)Blk + -6;
      }
    }
    MP4State->pDivx311Inf->pA = pA;
    MP4State->pDivx311Inf->pC = pC;
    if ((pA != (mp4_sBlk *)0x0) && (pA->eBlkType == 3)) {
      DCA = (s32)pA->DC;
    }
    DCB = DCC;
    if ((pB != (mp4_sBlk *)0x0) && (pB->eBlkType == 3)) {
      DCB = (s32)pB->DC;
    }
    if ((pC != (mp4_sBlk *)0x0) && (pC->eBlkType == 3)) {
      DCC = (s32)pC->DC;
    }
    iVar2 = DCB - DCA;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    iVar3 = DCB - DCC;
    iVar2 = -iVar3;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    if (iVar1 < iVar2) {
      eDirection = 2;
      DCP._0_2_ = (short)DCC;
    }
    else {
      eDirection = 1;
      DCP._0_2_ = (short)DCA;
    }
  }
  *pPred = *pPred + (short)DCP;
  pmVar4[Blk].DC = *pPred;
  if (Blk < 4) {
    *pPred = *pPred * MP4State->pDivx311Inf->dc_scaler_y;
  }
  else {
    *pPred = *pPred * MP4State->pDivx311Inf->dc_scaler_c;
  }
  if (MP4State->pMp4HdrInf->ac_pred_flag == 0) {
    MP4State->pDivx311Inf->predictDir = 0;
  }
  else {
    MP4State->pDivx311Inf->predictDir = eDirection;
  }
  return;
}

