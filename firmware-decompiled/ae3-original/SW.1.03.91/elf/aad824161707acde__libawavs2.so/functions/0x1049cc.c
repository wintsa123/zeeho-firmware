// 功能：功能未能确认；可见对 Avs2DecodeProcessData、abort 的调用。
// rea decompile_all
// name: Avs2DecodeStream
// address: 0x1049cc
// body: available
// range: 0x1049cc-0x104e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104b14 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x104bd0 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x104c68 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2DecodeStream(Avs2Dec *avs2Dec)

{
  int iVar1;
  s32 sVar2;
  uint uVar3;
  int iVar4;
  FramePicInfo *pFVar5;
  Avs2Dec *avs2Dec_local;
  u32 nCurDataIdx;
  FramePicInfo *pCurStreamFrame;
  u8 type;
  s32 dataType;
  s32 sliceLen;
  s32 ret;
  
  ret = 0;
  pFVar5 = (avs2Dec->pAvs2VbvInf).pVbvStreamData;
  uVar3 = (uint)(avs2Dec->pAvs2VbvInf).nCurDataIdx;
  sVar2 = pFVar5->pNaluInfoList[uVar3].nDataSize;
  (avs2Dec->pAvs2VbvInf).pReadPtr = (u8 *)pFVar5->pNaluInfoList[uVar3].pDataBuf;
  (avs2Dec->pAvs2VbvInf).nValidDataSize = sVar2;
  iVar1 = pFVar5->pNaluInfoList[uVar3].nType;
  if (avs2Dec->bNeedDecodeSeqFlag == '\x01') {
    if (iVar1 != 0xb0) goto LAB_00104d8c;
  }
  else if (((avs2Dec->bNeedDecodeIFrmFlag == '\x01') && (iVar1 != 0xb0)) && (iVar1 != 0xb3))
  goto LAB_00104d8c;
  if (iVar1 != 0xb3) {
    if (iVar1 < 0xb4) {
      if (iVar1 == 0xb0) {
        sVar2 = Avs2DecodeProcessData(avs2Dec,sVar2);
        if (sVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        Avs2GetUv(&avs2Dec->sBitContext,8,"sequenceType");
        Avs2ParseSequenceInf(avs2Dec);
        avs2Dec->bNeedDecodeSeqFlag = '\0';
        ret = 0;
        if ((avs2Dec->pAvs2TempSeqInf->validFlag == 1) &&
           (avs2Dec->bNeedDecodeSeqFlag = '\0', (avs2Dec->pAvs2FbmInf).bMallocFrmBuffer == '\0')) {
          sVar2 = Avs2MallocFbmBuffer(avs2Dec);
          if (sVar2 == 0) {
            (avs2Dec->pAvs2FbmInf).bMallocFrmBuffer = '\x01';
            ret = 4;
          }
          else {
            ret = -1;
          }
        }
      }
      goto LAB_00104d8c;
    }
    if (iVar1 != 0xb6) goto LAB_00104d8c;
  }
  sVar2 = Avs2DecodeProcessData(avs2Dec,sVar2);
  if (sVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = Avs2GetUv(&avs2Dec->sBitContext,8,"IFrameStartCode");
  sVar2 = Avs2ParsePictureHeaderInf(avs2Dec,uVar3 & 0xff);
  if (sVar2 == 8) {
    ret = 8;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: *******ret == AVS2_DECODE_DROP_FRAME\n\n",_abort,"cedarc",
             "Avs2DecodeStream",0x2f8);
    }
  }
  else {
    if (sVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    Avs2UpdateAlfPraramToEntryPointBuf(avs2Dec);
    Avs2UpdateWqmToEntryPointBuf(avs2Dec);
    Avs2UpdateRefFrameToEntryPointBuf(avs2Dec);
    Avs2SearchSliceStartCode(avs2Dec);
    AVS2ConfigureRegister(avs2Dec);
    iVar4 = CdcVeWaitInterrupt((VeOpsS *)avs2Dec->pConfig->veOpsS,avs2Dec->pConfig->pVeOpsSelf);
    if ((iVar4 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mwait the interrupt error\n\x1b[0m\n",_FbmDestroy,"cedarc",
             "Avs2DecodeStream",0x30c);
    }
    Avs2ClearInterrupt(avs2Dec);
    if (iVar1 == 0xb3) {
      avs2Dec->bNeedDecodeIFrmFlag = '\0';
    }
    ret = 1;
    if (iVar1 == 0xb3) {
      ret = 3;
    }
    avs2Dec->pAvs2DecInf->bIsFirstFileld = '\x01' - avs2Dec->pAvs2DecInf->bIsFirstFileld;
  }
LAB_00104d8c:
  if (((ret != 5) && (ret != 4)) &&
     ((avs2Dec->pAvs2VbvInf).nCurDataIdx = (avs2Dec->pAvs2VbvInf).nCurDataIdx + '\x01',
     ((avs2Dec->pAvs2VbvInf).pVbvStreamData)->nCurNaluIdx <=
     (int)(uint)(avs2Dec->pAvs2VbvInf).nCurDataIdx)) {
    SbmFlushStream((avs2Dec->pAvs2VbvInf).pVbv,
                   (VideoStreamDataInfo *)(avs2Dec->pAvs2VbvInf).pVbvStreamData);
    (avs2Dec->pAvs2VbvInf).pVbvStreamData = (FramePicInfo *)0x0;
  }
  return ret;
}

