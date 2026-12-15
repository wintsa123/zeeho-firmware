// 功能：功能未能确认；可见对 usleep、HevcOutputFrame 的调用。
// rea decompile_all
// name: H265DecoderDecode
// address: 0x111b74
// body: available
// range: 0x111b74-0x11220b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H265DecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                     int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  uint uVar1;
  uint uVar2;
  s32 sVar3;
  int iVar4;
  HevcDecodeFrameResult param5;
  HevcContex *pHevcDec_00;
  HevcFrame *pHVar5;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  HevcFrame *pHf;
  HevcContex *pHevcDec;
  s32 nValidSize;
  s32 nOutPutRet;
  H265DecCtx *pH265Ctx;
  s32 nTryTime;
  s32 nGetPictre;
  s32 nRet;
  
  nGetPictre = 0;
  if (pSelf == (DecoderInterface *)0x0) {
    nGetPictre = -1;
  }
  else {
    pHevcDec_00 = (HevcContex *)pSelf[4].Init;
    if (pHevcDec_00 == (HevcContex *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder decoding error. Maybe decoder hadn\'t initial.... \x1b[0m\n"
               ,_FbmDestroy,"cedarc","H265DecoderDecode",0x1d7);
      }
      nGetPictre = -1;
    }
    else {
      pHevcDec_00->pFbmInfo = (VideoFbmInfo *)pSelf[4].Reset;
      if (pHevcDec_00->eDecodStep == H265_STEP_CRASH) {
        usleep(2000);
        nGetPictre = -1;
      }
      else {
        if ((pHevcDec_00->bFbmInitFlag == 1) && (sVar3 = HevcOutputFrame(pHevcDec_00,0), sVar3 != 0)
           ) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: get one extra picture to show..............  \n",_cdc_malloc,
                   "cedarc","H265DecoderDecode",0x1e6);
          }
          return 0;
        }
        if (pHevcDec_00->eDecodStep == H265_STEP_REQUEST_STREAM) {
          pHevcDec_00->nCurFrameStreamSize = 0;
          if (pHevcDec_00->pStreamInfo->pSbm->nType == 1) {
            nRet = HevcDecRequestOneFrameStreamNew(pHevcDec_00);
          }
          else {
            if ((pHevcDec_00->pStreamInfo->bStreamWithStartCode == -1) &&
               (sVar3 = HevcCheckBitStreamType(pHevcDec_00), sVar3 != 0)) {
              return sVar3;
            }
            nRet = HevcDecRequestOneFrameStream2(pHevcDec_00);
          }
          if (nRet == 5) {
            if (bEndOfStream == 0) {
              return 5;
            }
            if ((bEndOfStream != 0) && (pHevcDec_00->pStreamInfo->nCurrentDataBufIdx == 0)) {
              iVar4 = SbmStreamDataSize(pHevcDec_00->pStreamInfo->pSbm);
              if (iVar4 != 0) {
                return 2;
              }
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>:  no bit stream and bEndOfStream == 1,                         h265 decoder should output all pictures \n"
                       ,___gmon_start__,"cedarc","H265DecoderDecode",0x207);
              }
              HevcDecOutputAllPictures(pHevcDec_00);
              return 5;
            }
          }
          if (nRet == -1) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder cannot get a whole frame data, maybe something wrong... \x1b[0m\n"
                     ,_FbmDestroy,"cedarc","H265DecoderDecode",0x212);
            }
            pHevcDec_00->eDecodStep = H265_STEP_CRASH;
            return -1;
          }
          pHevcDec_00->eDecodStep = H265_STEP_DECODE_FRAME;
          HevcDecRequestOneFrameStreamDebug(pHevcDec_00);
        }
        if (pHevcDec_00->eDecodStep == H265_STEP_DECODE_FRAME) {
          CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
          param5 = HevcDecDecodeOneFrame(pHevcDec_00,bDecodeKeyFrameOnly);
          if (param5 == HEVC_RESULT_PICTURES_SIZE_CHANGE) {
            nTryTime = 200;
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>:  Picture size change.. \n",___gmon_start__,"cedarc",
                     "H265DecoderDecode",0x226);
            }
            HevcDecReturnAllSbmStreamsUnflush(pHevcDec_00);
            do {
              sVar3 = HevcOutputFrame(pHevcDec_00,1);
              usleep(500);
              nTryTime = nTryTime + -1;
              if (sVar3 == 0) {
                return 6;
              }
            } while (0 < nTryTime);
            return 6;
          }
          if (param5 == HEVC_RESULT_RESET_INTRA_DECODER) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>:  reset h265 intra decoder \n",___gmon_start__,"cedarc",
                     "H265DecoderDecode",0x232);
            }
            HevcResetDecoder(pHevcDec_00);
            (pHevcDec_00->H265PerformInf).performCtrlFlag = 0;
            (pHevcDec_00->H265PerformInf).H265PerfInfo.nDropFrameNum = 0;
            pHevcDec_00->eDecodStep = H265_STEP_REQUEST_STREAM;
            return 0;
          }
          if (param5 == HEVC_RESULT_DROP_THE_FRAME) {
            HevcDecReturnAllSbmStreams(pHevcDec_00);
            pHevcDec_00->bDropPreFrameFlag = 1;
            pHevcDec_00->eDecodStep = H265_STEP_REQUEST_STREAM;
            return 0;
          }
          if (param5 == HEVC_RESULT_NO_FRAME_BUFFER) {
            return 4;
          }
          if ((param5 == HEVC_RESULT_INIT_FBM_FAILED) || ((int)param5 < 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode frame error, return unsupport, waiting for exit , ret = %d\x1b[0m\n"
                     ,_FbmDestroy,"cedarc","H265DecoderDecode",0x246,(ulong)param5);
            }
            HevcDecReturnAllSbmStreams(pHevcDec_00);
            pHevcDec_00->eDecodStep = H265_STEP_CRASH;
            return -1;
          }
          if (((param5 != HEVC_RESULT_OK) && (param5 != HEVC_RESULT_NULA_DATA_ERROR)) &&
             (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: call HevcDecDecodeOneFrame: the nRet(%d) is not defined\n",
                   _GetBufferSize,"cedarc","H265DecoderDecode",0x24f,param5);
          }
          pHVar5 = pHevcDec_00->pCurrDPB;
          if ((pHVar5 != (HevcFrame *)0x0) && (pHVar5->bDropFlag == 0)) {
            if (pHVar5->bKeyFrame == 0) {
              nGetPictre = 1;
            }
            else {
              nGetPictre = 3;
            }
          }
          pHevcDec_00->eDecodStep = H265_STEP_PROCESS_RESULT;
        }
        if (pHevcDec_00->eDecodStep == H265_STEP_PROCESS_RESULT) {
          pHevcDec_00->nDecPicNum = pHevcDec_00->nDecPicNum + 1;
          if (pHevcDec_00->pConfig->bSetProcInfoEnable == 1) {
            uVar1 = pHevcDec_00->pConfig->nSetProcInfoFreq;
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = pHevcDec_00->nDecPicNum / uVar1;
            }
            if (pHevcDec_00->nDecPicNum == uVar2 * uVar1) {
              updateProcInfo(pHevcDec_00);
            }
          }
          HevcDecReturnAllSbmStreams(pHevcDec_00);
          pHevcDec_00->eDecodStep = H265_STEP_REQUEST_STREAM;
          HevcOutputFrame(pHevcDec_00,0);
          if (((pHevcDec_00->nCurrentFramePts == 0) ||
              (nCurrentTimeUs + 20000 <= pHevcDec_00->nCurrentFramePts)) ||
             (bSkipBFrameIfDelay == 0)) {
            pHevcDec_00->bDropFrameAdaptiveEnable = 0;
          }
          else {
            pHevcDec_00->bDropFrameAdaptiveEnable = 1;
          }
        }
      }
    }
  }
  return nGetPictre;
}

