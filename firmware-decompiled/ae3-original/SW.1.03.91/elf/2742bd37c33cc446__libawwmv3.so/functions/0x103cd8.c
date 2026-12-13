// 功能：功能未能确认；可见对 Vc1RequestBitStreamData、Vc1FindStartcode 的调用。
// rea decompile_all
// name: vc1_decode_ts_format
// address: 0x103cd8
// body: available
// range: 0x103cd8-0x10460f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s16 vc1_decode_ts_format
              (Vc1DecodeContext *pVc1Context,u8 bEndOfStream,u8 bDecodeKeyFrameOnly,u8 skip_bframe,
              u64 cur_time)

{
  u8 uVar1;
  uint uVar2;
  s8 sVar3;
  s16 sVar4;
  u32 uVar5;
  Vc1DecodeInfo *pVc1Dec_00;
  u64 cur_time_local;
  u8 skip_bframe_local;
  u8 bDecodeKeyFrameOnly_local;
  u8 bEndOfStream_local;
  Vc1DecodeContext *pVc1Context_local;
  u8 curStartcode;
  u32 bits_offset_end;
  u8 decFinishFlag;
  Vc1DecodeInfo *pVc1Dec;
  s16 releaseUpdateIdx;
  s32 frame_len;
  s16 ret;
  
  ret = 0;
  pVc1Dec_00 = pVc1Context->pVc1Dec;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Vc1 Decode Ts Format,pVc1Dec->video_bs_src:(%d)\n",_cdc_malloc,"cedarc",
           "vc1_decode_ts_format",0x21a,(int)pVc1Dec_00->video_bs_src);
  }
  if (pVc1Dec_00->decStep == '\0') {
    if (bDecodeKeyFrameOnly == '\x01') {
      pVc1Dec_00->droptoI = 1;
    }
    if ((pVc1Dec_00->vbvInfo).vbvDataSize == 0) {
      sVar3 = Vc1RequestBitStreamData(pVc1Context,pVc1Dec_00);
      ret = (s16)sVar3;
      if (ret != 0) {
        return ret;
      }
    }
    pVc1Dec_00->decStep = '\x02';
    pVc1Dec_00->hasSetRegisterFlag = '\0';
  }
  if (pVc1Dec_00->decStep != '\x02') goto LAB_001041e0;
  do {
    if (pVc1Dec_00->dec_state == 1) {
      sVar4 = Vc1FindStartcode(pVc1Context,pVc1Dec_00);
      if (sVar4 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mVc1 Find Start Code Failed.\x1b[0m\n",_FbmDestroy,
                 "cedarc","vc1_decode_ts_format",0x237);
        }
        return sVar4;
      }
      if ((skip_bframe == '\x01') && (pVc1Dec_00->nextPts < cur_time)) {
        pVc1Dec_00->dropBframe = 1;
      }
      else {
        pVc1Dec_00->dropBframe = 0;
      }
      if (pVc1Dec_00->fnd_sc_hdr == 3) {
        releaseUpdateIdx = (pVc1Dec_00->vbvInfo).curReleaseStrmIdx + 1;
        if (releaseUpdateIdx == 0x100) {
          releaseUpdateIdx = 0;
        }
        if (pVc1Dec_00->FieldCount != 2) {
          pVc1Dec_00->recordPicPts = (pVc1Dec_00->vbvInfo).vbvTsDataPts[(int)releaseUpdateIdx];
          (pVc1Dec_00->vbvInfo).vbvTsDataPts[(int)releaseUpdateIdx] = 0xffffffffffffffff;
        }
      }
      Vc1SbmUpdateReadPointer(pVc1Dec_00,3);
      pVc1Dec_00->dec_state = 3;
    }
    if (pVc1Dec_00->fnd_sc_hdr != 3) {
      uVar1 = *(pVc1Dec_00->vbvInfo).readPtr;
      sVar4 = Vc1DecScHeaderNon3(pVc1Dec_00);
      if (sVar4 == -1) {
        return -1;
      }
      if ((uVar1 == '\x0f') && (pVc1Dec_00->mallocFrmBufFlag == '\0')) {
        sVar3 = Vc1RequestFrameMemory
                          (pVc1Context,pVc1Dec_00,(uint)(pVc1Dec_00->sSeqParams).MaxCodedWidth,
                           (uint)(pVc1Dec_00->sSeqParams).MaxCodedHeight);
        if (sVar3 == -1) {
          return -1;
        }
        pVc1Dec_00->mallocFrmBufFlag = '\x01';
      }
      pVc1Dec_00->dec_state = 1;
      return 0;
    }
    if (pVc1Dec_00->mallocFrmBufFlag == '\0') {
      pVc1Dec_00->dec_state = 1;
      return 0;
    }
    while( true ) {
      if (((pVc1Dec_00->vbvInfo).vbvDataSize < 0x80) && (bEndOfStream == '\0')) {
        sVar3 = Vc1RequestBitStreamData(pVc1Context,pVc1Dec_00);
        if (sVar3 != 0) {
          return (short)sVar3;
        }
      }
      sVar4 = Vc1DecScHeaderIs3(pVc1Dec_00,bDecodeKeyFrameOnly,pVc1Context->pFbm,
                                pVc1Context->pFbmScaleDown);
      if (sVar4 == 4) {
        return 4;
      }
      if (sVar4 != 0) {
        return -1;
      }
      ret = 0;
      pVc1Dec_00->hasSetRegisterFlag = '\x01';
      if ((((byte)pVc1Dec_00->decode_result & 1) == 1) ||
         (VC1_PIC_TYPE_BI < (pVc1Dec_00->sPosition).ePictureType)) break;
      if ((pVc1Dec_00->decode_result & 1) != 0) goto LAB_001041e0;
      sVar3 = Vc1RequestBitStreamData(pVc1Context,pVc1Dec_00);
      if (sVar3 != 0) {
        return (short)sVar3;
      }
    }
    pVc1Dec_00->dec_state = 1;
    uVar5 = Vc1GetVldOffset();
    if (uVar5 < (uint)pVc1Dec_00->bits_offset_start) {
      uVar2 = ((pVc1Dec_00->vbvInfo).vbvBufSize * 8 + uVar5) - pVc1Dec_00->bits_offset_start;
    }
    else {
      uVar2 = uVar5 - pVc1Dec_00->bits_offset_start;
    }
    frame_len = uVar2 >> 3;
    if ((uint)frame_len < 3) {
      frame_len = 3;
    }
    Vc1SbmUpdateReadPointer(pVc1Dec_00,frame_len + -3);
    pVc1Dec_00->decStep = '\x03';
    pVc1Dec_00->hasSetRegisterFlag = '\0';
LAB_001041e0:
    if (pVc1Dec_00->decStep != '\x03') {
      return ret;
    }
    if ((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_I) {
      pVc1Dec_00->droptoI = 0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** FieldCount = %d, ePictureType = %d\n",_cdc_malloc,"cedarc",
             "vc1_decode_ts_format",0x2b9,pVc1Dec_00->FieldCount,
             (pVc1Dec_00->sPosition).ePictureType);
    }
    if (pVc1Dec_00->FieldCount != 2) {
      if (pVc1Dec_00->droptoI != 0) {
        (pVc1Dec_00->sPosition).ePictureType = VC1_PIC_TYPE_SKIP;
        pVc1Dec_00->RefsCount = 0;
        if ((pVc1Dec_00->frmBufInfo).curRSFrm != (pVc1Dec_00->frmBufInfo).bacRefRSFrm) {
          FbmReturnBuffer(pVc1Context->pFbmScaleDown,(pVc1Dec_00->frmBufInfo).curRSFrm,0);
          (pVc1Dec_00->frmBufInfo).curRSFrm = (VideoPicture *)0x0;
        }
        if ((pVc1Dec_00->frmBufInfo).curFrm != (pVc1Dec_00->frmBufInfo).bacRefFrm) {
          FbmReturnBuffer(pVc1Context->pFbm,(pVc1Dec_00->frmBufInfo).curFrm,0);
          (pVc1Dec_00->frmBufInfo).curFrm = (VideoPicture *)0x0;
        }
        if ((pVc1Dec_00->frmBufInfo).forRefRSFrm != (VideoPicture *)0x0) {
          FbmReturnBuffer(pVc1Context->pFbmScaleDown,(pVc1Dec_00->frmBufInfo).forRefRSFrm,0);
          (pVc1Dec_00->frmBufInfo).forRefRSFrm = (VideoPicture *)0x0;
        }
        if ((pVc1Dec_00->frmBufInfo).bacRefRSFrm != (VideoPicture *)0x0) {
          FbmReturnBuffer(pVc1Context->pFbmScaleDown,(pVc1Dec_00->frmBufInfo).bacRefRSFrm,0);
          (pVc1Dec_00->frmBufInfo).bacRefRSFrm = (VideoPicture *)0x0;
        }
        if ((pVc1Dec_00->frmBufInfo).forRefFrm != (VideoPicture *)0x0) {
          FbmReturnBuffer(pVc1Context->pFbm,(pVc1Dec_00->frmBufInfo).forRefFrm,0);
          (pVc1Dec_00->frmBufInfo).forRefFrm = (VideoPicture *)0x0;
        }
        if ((pVc1Dec_00->frmBufInfo).bacRefFrm != (VideoPicture *)0x0) {
          FbmReturnBuffer(pVc1Context->pFbm,(pVc1Dec_00->frmBufInfo).bacRefFrm,0);
          (pVc1Dec_00->frmBufInfo).bacRefFrm = (VideoPicture *)0x0;
        }
        (pVc1Dec_00->frmBufInfo).lastRefFrm = (VideoPicture *)0x0;
        (pVc1Dec_00->frmBufInfo).curRSFrm = (VideoPicture *)0x0;
        (pVc1Dec_00->frmBufInfo).curFrm = (VideoPicture *)0x0;
      }
      if ((((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_B) ||
          ((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_BI)) && (pVc1Dec_00->RefsCount < 2))
      {
        (pVc1Dec_00->sPosition).ePictureType = VC1_PIC_TYPE_SKIP;
      }
      if ((pVc1Dec_00->sPosition).ePictureType < VC1_PIC_TYPE_SKIP) {
        (pVc1Dec_00->sPosition).ePictureType = (pVc1Dec_00->sPicParams).ePictureType[0];
      }
      Vc1ComputeTsPts(pVc1Dec_00,bDecodeKeyFrameOnly);
      Vc1ReleaseBitStreamData(pVc1Dec_00);
      if ((pVc1Dec_00->sPosition).ePictureType < VC1_PIC_TYPE_SKIP) {
        Vc1ProcessPictureFinish(pVc1Context,pVc1Dec_00);
        Vc1PutPictureOut(pVc1Dec_00,pVc1Context->pFbm,pVc1Context->pFbmScaleDown,bDecodeKeyFrameOnly
                        );
      }
      else if (pVc1Dec_00->droptoI == 0) {
        if (((pVc1Dec_00->enRotation == '\x01') || (pVc1Dec_00->enScale == '\x01')) ||
           ((pVc1Dec_00->bYv12OutFlag == '\x01' || (pVc1Dec_00->bNv21OutFlag == '\x01')))) {
          FbmReturnBuffer(pVc1Context->pFbmScaleDown,(pVc1Dec_00->frmBufInfo).curRSFrm,0);
          (pVc1Dec_00->frmBufInfo).curRSFrm = (VideoPicture *)0x0;
        }
        else {
          FbmReturnBuffer(pVc1Context->pFbm,(pVc1Dec_00->frmBufInfo).curFrm,0);
          (pVc1Dec_00->frmBufInfo).curFrm = (VideoPicture *)0x0;
        }
      }
      if ((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_I) {
        ret = 3;
        if (bDecodeKeyFrameOnly == '\x01') {
          Vc1DecSetSbmBuffer(pVc1Dec_00,pVc1Context->pSbm,pVc1Context->pStreamBufferBase,
                             pVc1Context->nStreamBufferSize);
          Vc1ResetDecodeParams(pVc1Context);
        }
      }
      else if ((pVc1Dec_00->sPosition).ePictureType == VC1_PIC_TYPE_SKIP) {
        ret = 0;
      }
      else {
        ret = 1;
      }
      pVc1Dec_00->dec_state = 1;
      pVc1Dec_00->decStep = '\0';
      return ret;
    }
    pVc1Dec_00->decStep = '\x02';
    pVc1Dec_00->dec_state = 1;
  } while( true );
}

