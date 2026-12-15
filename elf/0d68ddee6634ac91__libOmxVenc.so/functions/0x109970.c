// 功能：初始化 h264_param。
// rea decompile_all
// name: init_h264_param
// address: 0x109970
// body: available
// range: 0x109970-0x109edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_h264_param(AwOmxVenc *impl)

{
  OMX_VIDEO_AVCPROFILETYPE OVar1;
  OMX_VIDEO_AVCLEVELTYPE OVar2;
  AwOmxVenc *impl_local;
  OMX_VIDEO_PARAMS_MD sMD_param;
  
  memset(&impl->m_vencH264Param,0,0xd0);
  (impl->m_vencH264Param).bEntropyCodingCABAC = 1;
  (impl->m_vencH264Param).nBitrate = (int)(impl->m_sOutPutBitRateType).nTargetBitrate;
  (impl->m_vencH264Param).nFramerate = (int)impl->m_framerate;
  (impl->m_vencH264Param).nCodingMode = VENC_FRAME_CODING;
  (impl->m_vencH264Param).nMaxKeyInterval = (int)(impl->m_sH264Type).nPFrames + 1;
  if (((impl->m_vencH264Param).nMaxKeyInterval < 1) ||
     (499 < (impl->m_vencH264Param).nMaxKeyInterval)) {
    (impl->m_vencH264Param).nMaxKeyInterval = 0x1e;
  }
  OVar1 = (impl->m_sH264Type).eProfile;
  if (OVar1 == OMX_VIDEO_AVCProfileMain) {
    (impl->m_vencH264Param).sProfileLevel.nProfile = VENC_H264ProfileMain;
  }
  else if (OVar1 == OMX_VIDEO_AVCProfileHigh) {
    (impl->m_vencH264Param).sProfileLevel.nProfile = VENC_H264ProfileHigh;
  }
  else if (OVar1 == OMX_VIDEO_AVCProfileBaseline) {
    (impl->m_vencH264Param).sProfileLevel.nProfile = VENC_H264ProfileBaseline;
  }
  else {
    (impl->m_vencH264Param).sProfileLevel.nProfile = VENC_H264ProfileBaseline;
  }
  if (impl->mIsFromVideoeditor != OMX_FALSE) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: Called from Videoeditor,set VENC_H264ProfileBaseline\n",
             ___gmon_start__,"omx_venc","init_h264_param",0xa21);
    }
    (impl->m_vencH264Param).sProfileLevel.nProfile = VENC_H264ProfileBaseline;
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: profile-venc=%d, profile-omx=%d, frame_rate:%d, bit_rate:%d, idr:%d, eColorFormat:%08x\n\n"
           ,___gmon_start__,"omx_venc","init_h264_param",0xa29,
           (impl->m_vencH264Param).sProfileLevel.nProfile,(impl->m_sH264Type).eProfile,
           (impl->m_vencH264Param).nFramerate,(impl->m_vencH264Param).nBitrate,
           (impl->m_vencH264Param).nMaxKeyInterval,(impl->m_sInPortFormatType).eColorFormat);
  }
  OVar2 = (impl->m_sH264Type).eLevel;
  if (OVar2 == OMX_VIDEO_AVCLevel3) {
    (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level3;
    goto LAB_00109d10;
  }
  if (OVar2 < (OMX_VIDEO_AVCLevel3|OMX_VIDEO_AVCLevel1)) {
    if (OVar2 == OMX_VIDEO_AVCLevel12) {
      (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level12;
      goto LAB_00109d10;
    }
    if (OVar2 < (OMX_VIDEO_AVCLevel12|OMX_VIDEO_AVCLevel1)) {
      if (OVar2 == OMX_VIDEO_AVCLevel1b) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level1;
        goto LAB_00109d10;
      }
      if (OVar2 == OMX_VIDEO_AVCLevel11) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level11;
        goto LAB_00109d10;
      }
      if (OVar2 == OMX_VIDEO_AVCLevel1) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level1;
        goto LAB_00109d10;
      }
    }
    else {
      if (OVar2 == OMX_VIDEO_AVCLevel21) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level21;
        goto LAB_00109d10;
      }
      if (OVar2 == OMX_VIDEO_AVCLevel22) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level22;
        goto LAB_00109d10;
      }
      if (OVar2 == OMX_VIDEO_AVCLevel2) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level2;
        goto LAB_00109d10;
      }
    }
  }
  else {
    if (OVar2 == OMX_VIDEO_AVCLevel41) {
      (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level41;
      goto LAB_00109d10;
    }
    if (OVar2 < (OMX_VIDEO_AVCLevel41|OMX_VIDEO_AVCLevel1)) {
      if (OVar2 == OMX_VIDEO_AVCLevel32) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level32;
        goto LAB_00109d10;
      }
      if (OVar2 == OMX_VIDEO_AVCLevel4) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level4;
        goto LAB_00109d10;
      }
      if (OVar2 == OMX_VIDEO_AVCLevel31) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level31;
        goto LAB_00109d10;
      }
    }
    else {
      if (OVar2 == OMX_VIDEO_AVCLevel5) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level5;
        goto LAB_00109d10;
      }
      if (OVar2 == OMX_VIDEO_AVCLevel51) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level51;
        goto LAB_00109d10;
      }
      if (OVar2 == OMX_VIDEO_AVCLevel42) {
        (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level42;
        goto LAB_00109d10;
      }
    }
  }
  (impl->m_vencH264Param).sProfileLevel.nLevel = VENC_H264Level41;
LAB_00109d10:
  (impl->m_vencH264Param).sQPRange.nMinqp = 6;
  (impl->m_vencH264Param).sQPRange.nMaxqp = 0x2d;
  if ((impl->mVideoVBR).bEnable != OMX_FALSE) {
    (impl->m_vencH264Param).sQPRange.nMinqp = (int)(impl->mVideoVBR).uQpMin;
    (impl->m_vencH264Param).sQPRange.nMaxqp = (int)(impl->mVideoVBR).uQpMax;
    (impl->m_vencH264Param).nBitrate = (int)(impl->mVideoVBR).uBitRate;
    if ((impl->mVideoVBR).sMdParam.bMotionDetectEnable != OMX_FALSE) {
      sMD_param.bMotionDetectEnable = (impl->mVideoVBR).sMdParam.bMotionDetectEnable;
      sMD_param.nMotionDetectRatio = (impl->mVideoVBR).sMdParam.nMotionDetectRatio;
      sMD_param.nStaticDetectRatio = (impl->mVideoVBR).sMdParam.nStaticDetectRatio;
      sMD_param.nMaxNumStaticFrame = (impl->mVideoVBR).sMdParam.nMaxNumStaticFrame;
      sMD_param.nStaticBitsRatio = (impl->mVideoVBR).sMdParam.nStaticBitsRatio;
      sMD_param.dMV64x64Ratio = (impl->mVideoVBR).sMdParam.dMV64x64Ratio;
      sMD_param.sMVXTh = (impl->mVideoVBR).sMdParam.sMVXTh;
      sMD_param.sMVYTh = (impl->mVideoVBR).sMdParam.sMVYTh;
      VideoEncSetParameter(impl->m_encoder,7,&sMD_param);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: use VBR\n\n",___gmon_start__,"omx_venc","init_h264_param",0xa98);
    }
  }
  VideoEncSetParameter(impl->m_encoder,0x100,&impl->m_vencH264Param);
  if (((impl->mVideoSuperFrame).bEnable != OMX_FALSE) &&
     (setSuperFrameCfg(impl), _GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: use setSuperFrameCfg\n",___gmon_start__,"omx_venc","init_h264_param",
           0xa9f);
  }
  if ((impl->mVideoSVCSkip).bEnable != OMX_FALSE) {
    setSVCSkipCfg(impl);
  }
  return;
}

