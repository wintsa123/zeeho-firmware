// 功能：功能未能确认；可见对 Vp9RequestBitstreamData、memcpy 的调用。
// rea decompile_all
// name: Vp9HwDecoderDecode
// address: 0x105b6c
// body: available
// range: 0x105b6c-0x1062ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vp9HwDecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                      int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  uint uVar1;
  u32 uVar2;
  char cVar3;
  s32 sVar4;
  int iVar5;
  Vp9HwDecode *pVp9HwDec_00;
  u8 *puVar6;
  VideoPicture *pVVar7;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  u32 second_part_len;
  u32 first_part_len;
  VideoPicture *pVidPicture;
  Vp9HwDecode *pVp9HwDec;
  Vp9HwDecodeContext *pVp9HwContext;
  s8 ret;
  u8 *pDataPtr;
  
  pVp9HwDec_00 = (Vp9HwDecode *)pSelf[4].Init;
  pVp9HwDec_00->bEndOfStream = (u8)bEndOfStream;
  pVp9HwDec_00->bDebug = '\0';
  pVp9HwDec_00->bConfigReg = '\x01';
  if (pVp9HwDec_00->nDecStep == '\0') {
    sVar4 = Vp9RequestBitstreamData(pVp9HwDec_00);
    if ((char)sVar4 == '\x05') {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: VDECODE_RESULT_NO_BITSTREAM!!!\n\n",___gmon_start__,"cedarc",
               "Vp9HwDecoderDecode",0x16d);
      }
      return 5;
    }
    if ((pVp9HwDec_00->sbmInfo).pSbmBufEnd <
        (pVp9HwDec_00->sbmInfo).pDataPtr + (pVp9HwDec_00->sbmInfo).nDataSize) {
      if (pVp9HwDec_00->nTempSbmSize < (pVp9HwDec_00->sbmInfo).nDataSize) {
        if (pVp9HwDec_00->pTempSbmBuf != (u8 *)0x0) {
          free(pVp9HwDec_00->pTempSbmBuf);
          pVp9HwDec_00->pTempSbmBuf = (u8 *)0x0;
        }
        pVp9HwDec_00->nTempSbmSize = (pVp9HwDec_00->sbmInfo).nDataSize + 0x400;
        puVar6 = malloc((ulong)pVp9HwDec_00->nTempSbmSize);
        pVp9HwDec_00->pTempSbmBuf = puVar6;
        if (pVp9HwDec_00->pTempSbmBuf == (u8 *)0x0) {
          return -1;
        }
      }
      uVar1 = ((int)(pVp9HwDec_00->sbmInfo).pSbmBufEnd - (int)(pVp9HwDec_00->sbmInfo).pDataPtr) + 1;
      uVar2 = (pVp9HwDec_00->sbmInfo).nDataSize;
      memcpy(pVp9HwDec_00->pTempSbmBuf,(pVp9HwDec_00->sbmInfo).pDataPtr,(ulong)uVar1);
      memcpy(pVp9HwDec_00->pTempSbmBuf + uVar1,(pVp9HwDec_00->sbmInfo).pSbmBuf,
             (ulong)(uVar2 - uVar1));
      pDataPtr = pVp9HwDec_00->pTempSbmBuf;
    }
    else {
      pDataPtr = (pVp9HwDec_00->sbmInfo).pDataPtr;
    }
    Vp9ProcessDataLength
              (pDataPtr,(pVp9HwDec_00->sbmInfo).nDataSize,&(pVp9HwDec_00->sbmInfo).nFrameNums,
               (pVp9HwDec_00->sbmInfo).real_data_len);
    pVp9HwDec_00->nDecStep = '\x03';
  }
  if (pVp9HwDec_00->nDecStep == '\x03') {
    sVar4 = Vp9ProcessHeaders((Vp9HwDecodeContext *)pSelf,(pVp9HwDec_00->sbmInfo).pDataPtr,
                              (pVp9HwDec_00->sbmInfo).real_data_len
                              [(int)((pVp9HwDec_00->sbmInfo).nFrameNums - 1)]);
    cVar3 = (char)sVar4;
    if (cVar3 < '\0') {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mVp9ProcessHeaders have some trouble! ret=%d\n\x1b[0m\n",
               _FbmDestroy,"cedarc","Vp9HwDecoderDecode",0x19b,(long)cVar3 & 0xffffffff);
      }
    }
    else if (cVar3 == '\x05') {
      return 6;
    }
    pVp9HwDec_00->nDecStep = '\x01';
  }
  if (pVp9HwDec_00->nDecStep == '\x01') {
    if ((pVp9HwDec_00->pFbm != (Fbm_conflict *)0x0) &&
       (pVp9HwDec_00->pCurFrm == (VideoPicture *)0x0)) {
      if ((pVp9HwDec_00->pConfig->bScaleDownEn != 0) || (pVp9HwDec_00->pConfig->bRotationEn != 0)) {
        pVVar7 = (VideoPicture *)FbmRequestBuffer(pVp9HwDec_00->pFbm_scaledown);
        pVp9HwDec_00->pCurSecFrm = pVVar7;
        if (pVp9HwDec_00->pCurSecFrm == (VideoPicture *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: secFbm, VDECODE_RESULT_NO_FRAME_BUFFER!!!\n\n",___gmon_start__,
                   "cedarc","Vp9HwDecoderDecode",0x1ae);
          }
          return 4;
        }
      }
      pVVar7 = (VideoPicture *)FbmRequestBuffer(pVp9HwDec_00->pFbm);
      if (pVVar7 == (VideoPicture *)0x0) {
        if (pVp9HwDec_00->pCurSecFrm != (VideoPicture *)0x0) {
          FbmReturnBuffer(pVp9HwDec_00->pFbm_scaledown,pVp9HwDec_00->pCurSecFrm,0);
          pVp9HwDec_00->pCurSecFrm = (VideoPicture *)0x0;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Fbm, VDECODE_RESULT_NO_FRAME_BUFFER!!!\n\n",___gmon_start__,
                 "cedarc","Vp9HwDecoderDecode",0x1bc);
        }
        return 4;
      }
      sVar4 = VP9FraBuf2MapBuf(pVp9HwDec_00,pVVar7);
      if ((char)sVar4 == -1) {
        return -1;
      }
      pVp9HwDec_00->pCurFrm = pVVar7;
      if (pVp9HwDec_00->bEnableAfbcFlag == 1) {
        Vp9MetadataConfig(pVp9HwDec_00);
      }
    }
    pVp9HwDec_00->nDecStep = '\x05';
  }
  if (pVp9HwDec_00->nDecStep == '\x05') {
    (pVp9HwDec_00->sbmInfo).nFrameNums = (pVp9HwDec_00->sbmInfo).nFrameNums + 0xff;
    Vp9TileInit(pVp9HwDec_00);
    Vp9GetEntrypointOffset(pVp9HwDec_00);
    VP9SetTopReg(pVp9HwDec_00);
    Vp9ConfigureFrameRegister(pVp9HwDec_00);
    Vp9AsicRun(pVp9HwDec_00,(VConfig_conflict *)&pSelf[1].Reset);
    iVar5 = CdcVeWaitInterrupt((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    if (((char)iVar5 == -1) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: AdapterVeWaitInterrupt,ret == -1!!!\n\n",_abort,"cedarc",
             "Vp9HwDecoderDecode",0x1e9);
    }
    Vp9HwVeIsr(pVp9HwDec_00);
    VP9CongigureDisplayParameters((Vp9HwDecodeContext *)pSelf);
    (pVp9HwDec_00->sbmInfo).pDataPtr =
         (pVp9HwDec_00->sbmInfo).pDataPtr +
         (pVp9HwDec_00->sbmInfo).real_data_len[(int)(uint)(pVp9HwDec_00->sbmInfo).nFrameNums];
    if ((pVp9HwDec_00->sbmInfo).pSbmBufEnd < (pVp9HwDec_00->sbmInfo).pDataPtr) {
      (pVp9HwDec_00->sbmInfo).pDataPtr =
           (pVp9HwDec_00->sbmInfo).pSbmBuf +
           (long)((pVp9HwDec_00->sbmInfo).pDataPtr + (-1 - (long)(pVp9HwDec_00->sbmInfo).pSbmBufEnd)
                 );
    }
    (pVp9HwDec_00->sbmInfo).nDataSize =
         (pVp9HwDec_00->sbmInfo).nDataSize -
         (pVp9HwDec_00->sbmInfo).real_data_len[(int)(uint)(pVp9HwDec_00->sbmInfo).nFrameNums];
    pVp9HwDec_00->nDecStep = '\x06';
  }
  if (pVp9HwDec_00->nDecStep == '\x06') {
    VP9SyncAndOutput(pVp9HwDec_00);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***DEBUG***,the pVp9HwDec->nDecFrmNum=%d\n\n",___gmon_start__,"cedarc"
             ,"Vp9HwDecoderDecode",0x226,pVp9HwDec_00->nDecFrmNum);
    }
    pVp9HwDec_00->nDecFrmNum = pVp9HwDec_00->nDecFrmNum + 1;
    if ((pVp9HwDec_00->sbmInfo).nFrameNums == '\0') {
      SbmFlushStream((pVp9HwDec_00->sbmInfo).pSbm,
                     (VideoStreamDataInfo *)(pVp9HwDec_00->sbmInfo).curStreamData);
      (pVp9HwDec_00->sbmInfo).curStreamData = (VideoStreamDataInfo_conflict *)0x0;
      (pVp9HwDec_00->sbmInfo).pDataPtr = (u8 *)0x0;
      (pVp9HwDec_00->sbmInfo).nDataSize = 0;
      memset((pVp9HwDec_00->sbmInfo).real_data_len,0,0x10);
      pVp9HwDec_00->nDecStep = '\0';
    }
    else {
      pVp9HwDec_00->nDecStep = '\x03';
    }
  }
  if (pVp9HwDec_00->key_frame == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = 3;
  }
  return iVar5;
}

