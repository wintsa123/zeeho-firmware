// 功能：功能未能确认；可见对 SbmStreamFrameNum、AvsParsePictureHeader 的调用。
// rea decompile_all
// name: AvsDecoderDecode
// address: 0x103510
// body: available
// range: 0x103510-0x104603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AvsDecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                    int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  uint nSize;
  char cVar1;
  u8 bKeyFramOnlyFlag;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char *param1;
  s8 sVar5;
  s32 sVar6;
  u32 uVar7;
  int iVar8;
  u32 param6;
  AvsDecodeInfo *pAvsDec_00;
  ScMemOpsS *memops;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  u32 Stuffbytelen [4];
  u32 nCurFrame_decode_MbNum;
  u32 last_copy;
  u32 first_copy;
  ScMemOpsS *_memops;
  AvsDecodeInfo *pAvsDec;
  AvsDecodeContext *pAvsContext;
  u32 uInrCode;
  s8 bSkipFlag3;
  s8 bSkipFlag2;
  s8 bSkipFlag1;
  s8 eRet;
  u32 ret;
  u8 *Crop_DataBuf;
  u32 nByteLen;
  s8 bDecode_incomplete;
  u32 byte_len;
  s32 i;
  
  byte_len = 0;
  bVar4 = false;
  nByteLen = 0;
  Crop_DataBuf = (u8 *)0x0;
  Stuffbytelen[0] = 0;
  Stuffbytelen[1] = 0;
  Stuffbytelen[2] = 0;
  Stuffbytelen[3] = 0;
  pAvsDec_00 = (AvsDecodeInfo *)pSelf[4].Init;
  pAvsDec_00->bEndOfStream = bEndOfStream;
  memops = (ScMemOpsS *)pSelf[2].Decode;
  bKeyFramOnlyFlag = (u8)bDecodeKeyFrameOnly;
  if (pAvsDec_00->nDecStep == '\0') {
    if (pAvsDec_00->bSearchFstStartCodeFlag == '\x01') {
      pAvsDec_00->bDecPicOkFlag = '\0';
      pAvsDec_00->nDecStep = '\x05';
      pAvsDec_00->bSearchStdFlag = '\x01';
      pAvsDec_00->bFstSetVbvFlag = '\x01';
      pAvsDec_00->bSearchFstStartCodeFlag = '\0';
    }
    else {
      if ((bEndOfStream == 0) && (iVar8 = SbmStreamFrameNum((pAvsDec_00->sbmInfo).pSbm), iVar8 < 2))
      {
        return 5;
      }
      pAvsDec_00->bDecPicOkFlag = '\0';
      (pAvsDec_00->picInfo).bOnlyDispKeyFrmFlag = bKeyFramOnlyFlag;
      sVar5 = AvsParsePictureHeader((AvsDecodeContext *)pSelf,pAvsDec_00);
      if (sVar5 != '\0') {
        return (int)sVar5;
      }
      pAvsDec_00->nDecStep = '\x01';
      if (((bDecodeKeyFrameOnly == 1) && (pAvsDec_00->bIsFstField == '\x01')) &&
         ((pAvsDec_00->picInfo).eCurPicType != '\x01')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (((bSkipBFrameIfDelay == 1) && (pAvsDec_00->bIsFstField == '\x01')) &&
         (((pAvsDec_00->picInfo).eCurPicType == '\x03' &&
          ((pAvsDec_00->picInfo).nCurPicPts <= nCurrentTimeUs)))) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if ((((pAvsDec_00->picInfo).bDropFrmFlag == '\x01') || (bVar2)) || (bVar3)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Drop Frame!\n",_GetBufferSize,"cedarc","AvsDecoderDecode",0x195);
        }
        pAvsDec_00->nDecStep = '\x05';
        (pAvsDec_00->picInfo).bDropFrmFlag = '\0';
        pAvsDec_00->bSearchStdFlag = '\x01';
        pAvsDec_00->bFstSetVbvFlag = '\x01';
        if ((pAvsDec_00->picInfo).eCurPicStructure != '\x01') {
          pAvsDec_00->bFieldSeachNextPicFlag = '\x01';
        }
      }
    }
  }
  if (pAvsDec_00->nDecStep == '\x01') {
    pAvsDec_00->nDecStep = '\x02';
    sVar5 = AvsCheckVeIdle();
    if (sVar5 < '\0') {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mreset hardware.\x1b[0m\n",_FbmDestroy,"cedarc",
               "AvsDecoderDecode",0x1a8);
      }
      CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
      AvsConfigureConstRegister((AvsDecodeContext *)pSelf,pAvsDec_00);
    }
  }
  if (pAvsDec_00->nDecStep == '\x02') {
    if (pAvsDec_00->bIsFstField == '\x01') {
      sVar5 = AvsGetEmptyFrameBuf(pAvsDec_00,bKeyFramOnlyFlag,(Fbm *)pSelf[4].GetFbm,
                                  (Fbm *)pSelf[4].Decode);
      if (sVar5 != '\0') {
        if (*(int *)((long)&pSelf[2].GetFbmNum + 4) == 1) {
          pAvsDec_00->nRequestBufFailedNum = pAvsDec_00->nRequestBufFailedNum + '\x01';
          param1 = _GetBufferSize;
          if ((10 < pAvsDec_00->nRequestBufFailedNum) ||
             ((pAvsDec_00->frmBufInfo).nDelyedFrmNum != '\0')) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              cVar1 = (pAvsDec_00->frmBufInfo).nDelyedFrmNum;
              sVar6 = AvsGetDecodedFbmBufferNum((AvsDecodeContext *)pSelf);
              printf("%s: %s <%s:%u>: ==== return before: nDelyedFrmNum: (%d, %d)\n",param1,"cedarc"
                     ,"AvsDecoderDecode",0x1be,(int)cVar1,sVar6);
            }
            FbmDebugPrintStatus(pSelf[4].GetFbm);
            AvsForceReturnDelyedFbm(pAvsDec_00,(Fbm *)pSelf[4].GetFbm);
            pAvsDec_00->nRequestBufFailedNum = '\0';
          }
        }
        return 4;
      }
      pAvsDec_00->nRequestBufFailedNum = '\0';
    }
    pAvsDec_00->bFstSetVbvFlag = '\x01';
    pAvsDec_00->nDecStep = '\x03';
    (pAvsDec_00->sbmInfo).pRecordPtr = (pAvsDec_00->sbmInfo).pReadPtr;
    (pAvsDec_00->sbmInfo).oldpReadPtr = (pAvsDec_00->sbmInfo).pRecordPtr;
    (pAvsDec_00->sbmInfo).nSbmDataSize_for_nextstartcode = (pAvsDec_00->sbmInfo).nSbmDataSize;
  }
  do {
    if (pAvsDec_00->nDecStep == '\x03') {
      sVar5 = AvsSearchNextPicStartcode((AvsDecodeContext *)pSelf,pAvsDec_00,'\x01');
      if (sVar5 != '\0') {
        return (int)sVar5;
      }
      if ((pAvsDec_00->sbmInfo).oldpReadPtr < (pAvsDec_00->sbmInfo).pReadPtr) {
        nByteLen = (int)(pAvsDec_00->sbmInfo).pReadPtr - (int)(pAvsDec_00->sbmInfo).oldpReadPtr;
        if (pAvsDec_00->AVS_Cropzero_Flag == '\x01') {
          (pAvsDec_00->sbmInfo).bringback = '\0';
          Crop_DataBuf = (pAvsDec_00->sbmInfo).oldpReadPtr;
        }
      }
      else {
        nByteLen = ((int)(pAvsDec_00->sbmInfo).pReadPtr + (pAvsDec_00->sbmInfo).nSbmBufSize) -
                   (int)(pAvsDec_00->sbmInfo).oldpReadPtr;
        if (pAvsDec_00->AVS_Cropzero_Flag == '\x01') {
          (pAvsDec_00->sbmInfo).bringback = '\x01';
          if ((pAvsDec_00->temp_sbmInfo).nSbmBufSize < nByteLen) {
            sVar5 = RePalloc_temp_sbmInfo((AvsDecodeContext *)pSelf,nByteLen + 0x400);
            if (sVar5 != 0) {
              return (int)sVar5;
            }
          }
          nSize = ((int)(pAvsDec_00->sbmInfo).pSbmBufEnd - (int)(pAvsDec_00->sbmInfo).oldpReadPtr) +
                  1;
          Crop_DataBuf = (pAvsDec_00->temp_sbmInfo).pSbmBuf;
          CdcMemCopy(memops,Crop_DataBuf,(pAvsDec_00->sbmInfo).oldpReadPtr,nSize);
          CdcMemCopy(memops,Crop_DataBuf + nSize,(pAvsDec_00->sbmInfo).pSbmBuf,nByteLen - nSize);
          CdcMemFlushCache(memops,Crop_DataBuf,nByteLen);
        }
      }
      (pAvsDec_00->sbmInfo).pReadPtr = (pAvsDec_00->sbmInfo).oldpReadPtr;
      (pAvsDec_00->sbmInfo).nSbmDataSize = (pAvsDec_00->sbmInfo).nSbmDataSize_for_nextstartcode;
      (pAvsDec_00->sbmInfo).n_Cur_frame_update_SbmDataSize = nByteLen;
      if (pAvsDec_00->AVS_Cropzero_Flag == '\x01') {
        AvsSearchStuffbits(Crop_DataBuf,nByteLen,Stuffbytelen);
        if ((Stuffbytelen[0] == 0) || (Stuffbytelen[1] != 0)) {
          if ((Stuffbytelen[0] == 0) && (Stuffbytelen[1] != 0)) {
            if (Stuffbytelen[3] - Stuffbytelen[1] == 0) {
              byte_len = 0;
            }
            else {
              byte_len = (Stuffbytelen[3] - Stuffbytelen[1]) + 1;
            }
          }
          else if ((Stuffbytelen[0] != 0) && (Stuffbytelen[1] != 0)) {
            iVar8 = (Stuffbytelen[3] - Stuffbytelen[1]) - Stuffbytelen[0];
            if (iVar8 == 0) {
              byte_len = 0;
            }
            else {
              byte_len = iVar8 + 1;
            }
            CdcMemCopy(memops,Crop_DataBuf + (Stuffbytelen[2] - Stuffbytelen[0]),
                       Crop_DataBuf + Stuffbytelen[2],
                       (Stuffbytelen[3] - Stuffbytelen[2]) - Stuffbytelen[1]);
          }
        }
        else {
          if (Stuffbytelen[3] - Stuffbytelen[0] == 0) {
            byte_len = 0;
          }
          else {
            byte_len = (Stuffbytelen[3] - Stuffbytelen[0]) + 1;
          }
          CdcMemCopy(memops,Crop_DataBuf + ((ulong)Stuffbytelen[2] - (ulong)Stuffbytelen[0]),
                     Crop_DataBuf + Stuffbytelen[2],Stuffbytelen[3] - Stuffbytelen[2]);
        }
        if (byte_len == 0) {
          (pAvsDec_00->sbmInfo).n_Cur_frame_SbmDataSize = nByteLen;
          (pAvsDec_00->temp_sbmInfo).nSbmDataSize = nByteLen;
        }
        else {
          CdcMemFlushCache(memops,Crop_DataBuf,byte_len);
          (pAvsDec_00->sbmInfo).n_Cur_frame_SbmDataSize = byte_len;
          (pAvsDec_00->temp_sbmInfo).nSbmDataSize = byte_len;
        }
      }
      else {
        (pAvsDec_00->sbmInfo).n_Cur_frame_SbmDataSize = nByteLen;
      }
      (pAvsDec_00->sbmInfo).oldpReadPtr = (u8 *)0x0;
      (pAvsDec_00->sbmInfo).nSbmDataSize_for_nextstartcode = 0;
      if (((pAvsDec_00->picInfo).picStructure == '\0') && (pAvsDec_00->AVS_Cropzero_Flag == '\x01'))
      {
        if ((pAvsDec_00->add_0x80_sbmInfo).nSbmBufSize < (pAvsDec_00->temp_sbmInfo).nSbmDataSize) {
          sVar5 = RePalloc_add_0x80_sbmInfo
                            ((AvsDecodeContext *)pSelf,
                             (pAvsDec_00->temp_sbmInfo).nSbmDataSize + 0x400);
          if (sVar5 != 0) {
            return (int)sVar5;
          }
        }
        (pAvsDec_00->add_0x80_sbmInfo).nSbmDataSize = 0;
        AvsAddEndFlag(pAvsDec_00,Crop_DataBuf,(pAvsDec_00->temp_sbmInfo).nSbmDataSize);
      }
      if (pAvsDec_00->bFstSetVbvFlag == '\x01') {
        CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
        uVar7 = AvsConfigureFrameInfoRegister((AvsDecodeContext *)pSelf,pAvsDec_00);
        if (uVar7 != 0) {
          return 4;
        }
        AvsConfigureDecodePicRegister((AvsDecodeContext *)pSelf,pAvsDec_00);
        pAvsDec_00->bFstSetVbvFlag = '\0';
      }
      else {
        AvsConfigureDecodePicRegister((AvsDecodeContext *)pSelf,pAvsDec_00);
      }
      pAvsDec_00->nDecStep = '\x04';
    }
    if (pAvsDec_00->nDecStep != '\x04') {
LAB_001044e0:
      if (pAvsDec_00->nDecStep == '\x05') {
        if (pAvsDec_00->bResetHwFlag == '\x01') {
          CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
          pAvsDec_00->bResetHwFlag = '\0';
        }
        if (pAvsDec_00->bSearchStdFlag == '\x01') {
          sVar5 = AvsSearchNextPicStartcode((AvsDecodeContext *)pSelf,pAvsDec_00,'\x01');
          if (sVar5 != '\0') {
            return (int)sVar5;
          }
          (pAvsDec_00->picInfo).eLastStartCode = 0x100;
          pAvsDec_00->bSearchStdFlag = '\0';
        }
        pAvsDec_00->bFindPicFlag = '\0';
        pAvsDec_00->nDecStep = '\0';
        AvsReleaseBitstreamData(pAvsDec_00);
        if (pAvsDec_00->bDecPicOkFlag == '\x01') {
          if (bDecodeKeyFrameOnly == 1) {
            AvsDecodeSetSbmBuf((u8 *)pSelf[4].Reset,*(u32 *)&pSelf[4].SetSbm,pAvsDec_00);
            AvsResetDecodeParams(pAvsDec_00);
            return 3;
          }
          if ((pAvsDec_00->picInfo).eCurPicType == '\x01') {
            return 3;
          }
          return 1;
        }
      }
      return 0;
    }
    iVar8 = CdcVeWaitInterrupt((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    if (((char)iVar8 < '\0') && (*(int *)((long)&pSelf[2].GetFbmNum + 4) == 1)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: ve wait interrupt time out!\n",_GetBufferSize,"cedarc",
               "AvsDecoderDecode",0x252);
      }
      for (i = 0; i < 0x400; i = i + 1) {
        if ((pAvsDec_00->sbmInfo).vbvStreamData[i] != (VideoStreamDataInfo *)0x0) {
          SbmFlushStream((pAvsDec_00->sbmInfo).pSbm,(pAvsDec_00->sbmInfo).vbvStreamData[i]);
          (pAvsDec_00->sbmInfo).vbvStreamData[i]->nLength = 0;
        }
        (pAvsDec_00->sbmInfo).vbvStreamData[i] = (VideoStreamDataInfo *)0x0;
      }
      if (((pAvsDec_00->frmBufInfo).pCurFrm != (VideoPicture *)0x0) &&
         (pSelf[4].GetFbm != (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0)) {
        FbmReturnBuffer(pSelf[4].GetFbm,(pAvsDec_00->frmBufInfo).pCurFrm,0);
        (pAvsDec_00->frmBufInfo).pCurFrm = (VideoPicture *)0x0;
      }
      CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
      pAvsDec_00->nDecStep = '\0';
      pAvsDec_00->bSearchFstStartCodeFlag = '\x01';
      return 5;
    }
    uVar7 = AvsVeIsr();
    if (uVar7 == 3) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m---- uInrCode = %d ----\x1b[0m\n",_FbmDestroy,"cedarc",
               "AvsDecoderDecode",0x269,3);
      }
      AvsCheckErrorCase();
    }
    if (uVar7 == 0) {
      pAvsDec_00->nDecStep = '\x05';
      pAvsDec_00->bResetHwFlag = '\x01';
      pAvsDec_00->bSearchStdFlag = '\x01';
      pAvsDec_00->bFstSetVbvFlag = '\x01';
    }
    if (((uVar7 & 2) != 0) && ((pAvsDec_00->picInfo).bOnlyDispKeyFrmFlag == '\x01')) {
      if ((uVar7 & 4) == 0) {
        AvsUpdateSbmBuffer(pAvsDec_00,(u8)uVar7);
      }
      else {
        AvsSbmUpdateReadPointer(pAvsDec_00,nByteLen);
      }
      if (pSelf[4].Decode == (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m==== error ===\x1b[0m\n",_FbmDestroy,"cedarc",
                 "AvsDecoderDecode",0x283);
        }
        FbmReturnBuffer(pSelf[4].GetFbm,(pAvsDec_00->frmBufInfo).pCurFrm,0);
      }
      else {
        FbmReturnBuffer(pSelf[4].Decode,(pAvsDec_00->frmBufInfo).pCurRSFrm,0);
      }
      pAvsDec_00->bSearchStdFlag = '\x01';
      pAvsDec_00->bFstSetVbvFlag = '\x01';
      pAvsDec_00->nDecStep = '\x05';
      pAvsDec_00->bDecPicOkFlag = '\x01';
      pAvsDec_00->bIsFstField = '\0';
      goto LAB_001044e0;
    }
    if ((uVar7 & 1) != 0) {
      if (uVar7 == 3) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m-------- Decode Error! -------\x1b[0m\n",_FbmDestroy,
                 "cedarc","AvsDecoderDecode",0x291);
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: ---- eCurPicType = %d,bFrameDataComplete = %d\n",___gmon_start__,
                 "cedarc","AvsDecoderDecode",0x294,(uint)(pAvsDec_00->picInfo).eCurPicType,
                 (uint)pAvsDec_00->bFrameDataComplete);
        }
      }
      if (*(int *)&pSelf[1].SetExtraScaleInfo == 0) {
        param6 = AVS_Get_Cur_MB_num();
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: the pAvsDec->nFrame_MbNum=%d,the nCurFrame_decode_MbNum=%d\n\n",
                 _cdc_malloc,"cedarc","AvsDecoderDecode",0x29a,pAvsDec_00->nFrame_MbNum,param6);
        }
        if (param6 < pAvsDec_00->nFrame_MbNum) {
          bVar4 = true;
          sVar6 = AvsProcessErrorFrame((AvsDecodeContext *)pSelf,pAvsDec_00);
          if (sVar6 != 0) {
            return sVar6;
          }
        }
      }
      AvsUpdateSbmBuffer(pAvsDec_00,(u8)uVar7);
      if (!bVar4) {
        AvsProcessPictureFinish((AvsDecodeContext *)pSelf,pAvsDec_00);
        AvsPutPictureOut(pAvsDec_00,(Fbm *)pSelf[4].GetFbm,(Fbm *)pSelf[4].Decode,bKeyFramOnlyFlag);
      }
      pAvsDec_00->bDecPicOkFlag = '\x01';
      pAvsDec_00->bSearchStdFlag = '\0';
      pAvsDec_00->bFstSetVbvFlag = '\x01';
      pAvsDec_00->nDecStep = '\x05';
      goto LAB_001044e0;
    }
    if ((uVar7 & 4) == 0) goto LAB_001044e0;
    AvsSbmUpdateReadPointer(pAvsDec_00,nByteLen);
    pAvsDec_00->nDecStep = '\x03';
    pAvsDec_00->bFstSetVbvFlag = '\0';
    sVar5 = AvsSearchNextPicStartcode((AvsDecodeContext *)pSelf,pAvsDec_00,'\x01');
    if (sVar5 != '\0') {
      return (int)sVar5;
    }
    pAvsDec_00->nDecStep = '\x03';
    usleep(2);
  } while( true );
}

