// 功能：打开 VencDriver。
// rea decompile_all
// name: openVencDriver
// address: 0x10a26c
// body: available
// range: 0x10a26c-0x10a867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int openVencDriver(AwOmxVenc *impl)

{
  int iVar1;
  VideoEncoder *ppvVar2;
  AwOmxVenc *impl_local;
  timeval cur_time1;
  VencBaseConfig sBaseConfig;
  int size_c;
  int size_y;
  int result;
  
  memset(&sBaseConfig,0,0x40);
  ppvVar2 = (VideoEncoder *)VideoEncCreate(impl->m_vencCodecType);
  impl->m_encoder = ppvVar2;
  if (impl->m_encoder == (VideoEncoder *)0x0) {
    (*(impl->m_Callbacks).EventHandler)
              (impl,impl->m_pAppData,OMX_EventError,0x80001009,0,(OMX_PTR)0x0);
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: VideoEncCreate fail\n",_VideoEncCreate,"omx_venc","openVencDriver",
             0xb3a);
    }
    iVar1 = -1;
  }
  else {
    if (impl->m_vencCodecType == VENC_CODEC_H264) {
      init_h264_param(impl);
    }
    else if (impl->m_vencCodecType == VENC_CODEC_H265) {
      init_h265_param(impl);
    }
    determineVencColorFormat((AwOmxVenc_conflict *)impl);
    if ((impl->m_useMetaDataInBuffers == OMX_FALSE) && (impl->m_useAndroidBuffer == OMX_FALSE)) {
      impl->m_useAllocInputBuffer = OMX_TRUE;
    }
    else {
      impl->m_useAllocInputBuffer = OMX_FALSE;
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: omx_venc base_config info: src_wxh:%dx%d, dis_wxh:%dx%d, stride:%d\n\n"
             ,___gmon_start__,"omx_venc","openVencDriver",0xb69,
             (int)(impl->m_sInPortDefType).format.video.nFrameWidth,
             (int)(impl->m_sInPortDefType).format.video.nFrameHeight,
             (int)(impl->m_sOutPortDefType).format.video.nFrameWidth,
             (int)(impl->m_sOutPortDefType).format.video.nFrameHeight,
             (int)(impl->m_sInPortDefType).format.video.nStride);
    }
    sBaseConfig.nInputWidth = (uint)(impl->m_sInPortDefType).format.video.nFrameWidth;
    sBaseConfig.nInputHeight = (uint)(impl->m_sInPortDefType).format.video.nFrameHeight;
    sBaseConfig.nStride = (uint)(impl->m_sInPortDefType).format.video.nStride;
    if ((impl->mVideoExtParams).bEnableScaling == OMX_FALSE) {
      sBaseConfig.nDstWidth = (uint)(impl->m_sOutPortDefType).format.video.nFrameWidth;
      sBaseConfig.nDstHeight = (uint)(impl->m_sOutPortDefType).format.video.nFrameHeight;
    }
    else {
      sBaseConfig.nDstWidth = (uint)(impl->mVideoExtParams).ui16ScaledWidth;
      sBaseConfig.nDstHeight = (uint)(impl->mVideoExtParams).ui16ScaledHeight;
    }
    sBaseConfig.eInputFormat = impl->m_vencColorFormat;
    sBaseConfig.memops = (ScMemOpsS *)MemAdapterGetOpsS();
    determineVencBufStrideIfNecessary((AwOmxVenc_conflict *)impl,&sBaseConfig);
    if (impl->m_usePSkip != OMX_FALSE) {
      VideoEncSetParameter(impl->m_encoder,0x12,&impl->m_usePSkip);
    }
    iVar1 = VideoEncInit(impl->m_encoder,&sBaseConfig);
    if (iVar1 == 0) {
      if (impl->m_vencCodecType == VENC_CODEC_H264) {
        result = VideoEncGetParameter(impl->m_encoder,0x101,&impl->m_headdata);
      }
      else {
        result = 0;
        if (impl->m_vencCodecType == VENC_CODEC_H265) {
          result = VideoEncGetParameter(impl->m_encoder,0x304,&impl->m_headdata);
        }
      }
      if (result < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mget sps info error\n\x1b[0m\n",_CdcMessageQueueDestroy,
                 "omx_venc","openVencDriver",0xb99);
        }
        VideoEncUnInit(impl->m_encoder);
        VideoEncDestroy(impl->m_encoder);
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventError,0x80001009,0,(OMX_PTR)0x0);
        iVar1 = -1;
      }
      else {
        iVar1 = sBaseConfig.nStride * (sBaseConfig.nInputHeight + 0xf & 0xfffffff0);
        (impl->m_vencAllocBufferParam).nBufferNum =
             (uint)(impl->m_sOutPortDefType).nBufferCountActual;
        (impl->m_vencAllocBufferParam).nSizeY = (iVar1 + 0x7fU & 0xffffff80) + 0x4000;
        (impl->m_vencAllocBufferParam).nSizeC = ((iVar1 >> 1) + 0x7fU & 0xffffff80) + 0x4000;
        impl->m_firstFrameFlag = OMX_TRUE;
        impl->mFirstInputFrame = OMX_TRUE;
        if ((impl->m_useAllocInputBuffer != OMX_FALSE) &&
           (iVar1 = AllocInputBuffer(impl->m_encoder,&impl->m_vencAllocBufferParam), iVar1 != 0)) {
          VideoEncUnInit(impl->m_encoder);
          VideoEncDestroy(impl->m_encoder);
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mAllocInputBuffer,error\x1b[0m\n",
                   _CdcMessageQueueDestroy,"omx_venc","openVencDriver",0xbb9);
          }
          (*(impl->m_Callbacks).EventHandler)
                    (impl,impl->m_pAppData,OMX_EventError,0x80001009,0,(OMX_PTR)0x0);
          return -1;
        }
        if (impl->bShowFrameSizeFlag != OMX_FALSE) {
          gettimeofday((timeval *)&cur_time1,(__timezone_ptr_t)0x0);
          impl->mTimeStart = cur_time1.tv_sec * 1000000 + cur_time1.tv_usec;
        }
        iVar1 = 0;
      }
    }
    else {
      VideoEncDestroy(impl->m_encoder);
      impl->m_encoder = (VideoEncoder *)0x0;
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventError,0x80001009,0,(OMX_PTR)0x0);
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: VideoEncInit, failed, result: %d\n\n",_VideoEncCreate,"omx_venc",
               "openVencDriver",0xb89,iVar1);
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}

