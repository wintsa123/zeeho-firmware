// 功能：功能未能确认；可见对 VdecoderGetCurrentTime、ValidPictureNum 的调用。
// rea decompile_all
// name: DecodeVideoStream
// address: 0x10d90c
// body: available
// range: 0x10d90c-0x10dd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int DecodeVideoStream(VideoDecoder *pDecoder,int bEndOfStream,int bDecodeKeyFrameOnly,
                     int bDropBFrameIfDelay,int64_t nCurrentTimeUs)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  VideoDecoder pvVar4;
  int64_t nCurrentTimeUs_local;
  int bDropBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  VideoDecoder *pDecoder_local;
  int ret;
  VideoDecoderContext *p;
  int bUpdateProcInfo;
  
  bVar2 = false;
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: DecodeVideoStream, pDecoder=%p,             bEndOfStream=%d, bDropBFrameIfDelay=%d, nCurrentTimeUs=%lld\n"
           ,_sem_getvalue,"cedarc","DecodeVideoStream",0x467,pDecoder,bEndOfStream,
           bDropBFrameIfDelay,nCurrentTimeUs);
  }
  if (pDecoder[0x20] == (VideoDecoder)0x0) {
    iVar3 = -1;
  }
  else {
    if (*(int *)(pDecoder + 0x6e) == 1) {
      pvVar4 = (VideoDecoder)VdecoderGetCurrentTime();
      pDecoder[0x44] = pvVar4;
      if (pDecoder[0x43] == (VideoDecoder)0x0) {
        pDecoder[0x43] = pDecoder[0x44];
      }
      if (pDecoder[0x41] == (VideoDecoder)0x0) {
        pDecoder[0x41] = pDecoder[0x44];
      }
      iVar3 = ValidPictureNum(pDecoder,0);
      *(int *)((long)pDecoder + 0x304) = iVar3;
    }
    if (bEndOfStream == 1) {
      if (pDecoder[0x25] != (VideoDecoder)0x0) {
        SbmSetEos(pDecoder[0x25],1);
      }
      if (pDecoder[0x26] != (VideoDecoder)0x0) {
        SbmSetEos(pDecoder[0x26],1);
      }
    }
    if (*(int *)((long)pDecoder + 0xec) != 0) {
      CdcMemSetup(pDecoder[0x66]);
    }
    if ((*(int *)((long)pDecoder + 0xa4) != 0) && (0 < *(int *)(pDecoder + 0x15))) {
      iVar3 = *(int *)(pDecoder + 0x15);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = *(int *)(pDecoder + 0x68) / iVar3;
      }
      if (*(int *)(pDecoder + 0x68) == iVar1 * iVar3) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      CdcVeProcInfoReset(pDecoder[0x11],pDecoder[0x12]);
      updateProcInfo((VideoDecoderContext *)pDecoder);
      if (pDecoder[0x25] != (VideoDecoder)0x0) {
        SbmUpdateProcInfo(pDecoder[0x25]);
      }
      if (pDecoder[0x26] != (VideoDecoder)0x0) {
        SbmUpdateProcInfo(pDecoder[0x26]);
      }
      if (pDecoder[0x22] != (VideoDecoder)0x0) {
        FbmUpdateProcInfo(pDecoder[0x22]);
      }
      if (pDecoder[0x23] != (VideoDecoder)0x0) {
        FbmUpdateProcInfo(pDecoder[0x23]);
      }
    }
    iVar3 = VideoEngineDecode(pDecoder[0x20],bEndOfStream,bDecodeKeyFrameOnly,bDropBFrameIfDelay,
                              nCurrentTimeUs);
    if (bVar2) {
      CdcVeProcInfoUpdate(pDecoder[0x11],pDecoder[0x12],(char *)0x0,0,1);
    }
    if (*(int *)((long)pDecoder + 0xec) != 0) {
      CdcMemShutdown(pDecoder[0x66]);
    }
    if (*(int *)((long)pDecoder + 0x374) == 1) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: decode method return %s\n",_realloc,"cedarc","DecodeVideoStream",
               0x4b4,strDecodeResult[iVar3 + 1]);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: decode method return %s\n",_sem_getvalue,"cedarc","DecodeVideoStream",
             0x4b4,strDecodeResult[iVar3 + 1]);
    }
    if ((iVar3 == 1) || (iVar3 == 3)) {
      *(int *)(pDecoder + 0x68) = *(int *)(pDecoder + 0x68) + 1;
    }
    if ((*(int *)(pDecoder + 0x6e) == 1) && ((iVar3 == 1 || (iVar3 == 3)))) {
      DebugDecoderSpeedInfo(pDecoder);
    }
    if (((*(int *)(pDecoder + 4) == 0) && (bEndOfStream != 0)) && (iVar3 == 5)) {
      VideoEngineReset(pDecoder[0x20]);
    }
  }
  return iVar3;
}

