// 功能：初始化 h265_param。
// rea decompile_all
// name: init_h265_param
// address: 0x109edc
// body: available
// range: 0x109edc-0x10a26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_h265_param(AwOmxVenc *impl)

{
  OMX_VIDEO_HEVCLEVELTYPE OVar1;
  AwOmxVenc *impl_local;
  
  memset(&impl->m_vencH265Param,0,0xd0);
  (impl->m_vencH265Param).nBitrate = (int)(impl->m_sOutPutBitRateType).nTargetBitrate;
  (impl->m_vencH265Param).nFramerate = (int)impl->m_framerate;
  (impl->m_vencH265Param).idr_period = (int)(impl->m_sH265Type).nKeyFrameInterval;
  if ((impl->m_vencH265Param).idr_period < 1) {
    (impl->m_vencH265Param).idr_period = 0x1e;
  }
  else if (0x80 < (impl->m_vencH265Param).idr_period) {
    (impl->m_vencH265Param).idr_period = 0x80;
  }
  (impl->m_vencH265Param).nGopSize = 0x1e;
  (impl->m_vencH265Param).nIntraPeriod = (impl->m_vencH265Param).idr_period;
  if ((impl->m_sH265Type).eProfile == OMX_VIDEO_HEVCProfileMain) {
    (impl->m_vencH265Param).sProfileLevel.nProfile = VENC_H265ProfileMain;
  }
  else {
    (impl->m_vencH265Param).sProfileLevel.nProfile = VENC_H265ProfileMain;
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: profile-venc=%d, profile-omx=%d, frame_rate:%d, bit_rate:%d, idr:%d, eColorFormat:%08x\n\n"
           ,___gmon_start__,"omx_venc","init_h265_param",0xad0,
           (impl->m_vencH265Param).sProfileLevel.nProfile,(impl->m_sH265Type).eProfile,
           (impl->m_vencH265Param).nFramerate,(impl->m_vencH265Param).nBitrate,
           (impl->m_vencH265Param).idr_period,(impl->m_sInPortFormatType).eColorFormat);
  }
  OVar1 = (impl->m_sH265Type).eLevel;
  if (OVar1 == OMX_VIDEO_HEVCMainTierLevel41) {
    (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level41;
    goto LAB_0010a1c0;
  }
  if (OVar1 < (OMX_VIDEO_HEVCMainTierLevel41|OMX_VIDEO_HEVCMainTierLevel1)) {
    if (OVar1 == OMX_VIDEO_HEVCMainTierLevel21) {
      (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level21;
      goto LAB_0010a1c0;
    }
    if (OVar1 < (OMX_VIDEO_HEVCMainTierLevel21|OMX_VIDEO_HEVCMainTierLevel1)) {
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel1) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level1;
        goto LAB_0010a1c0;
      }
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel2) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level2;
        goto LAB_0010a1c0;
      }
    }
    else {
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel3) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level3;
        goto LAB_0010a1c0;
      }
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel31) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level31;
        goto LAB_0010a1c0;
      }
    }
  }
  else {
    if (OVar1 == OMX_VIDEO_HEVCMainTierLevel52) {
      (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level52;
      goto LAB_0010a1c0;
    }
    if (OVar1 < (OMX_VIDEO_HEVCMainTierLevel52|OMX_VIDEO_HEVCMainTierLevel1)) {
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel5) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level5;
        goto LAB_0010a1c0;
      }
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel51) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level51;
        goto LAB_0010a1c0;
      }
    }
    else {
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel61) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level61;
        goto LAB_0010a1c0;
      }
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel62) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level62;
        goto LAB_0010a1c0;
      }
      if (OVar1 == OMX_VIDEO_HEVCMainTierLevel6) {
        (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level6;
        goto LAB_0010a1c0;
      }
    }
  }
  (impl->m_vencH265Param).sProfileLevel.nLevel = VENC_H265Level51;
LAB_0010a1c0:
  (impl->m_vencH265Param).sQPRange.nMinqp = 6;
  (impl->m_vencH265Param).sQPRange.nMaxqp = 0x2d;
  (impl->m_vencH265Param).nQPInit = 0x1e;
  VideoEncSetParameter(impl->m_encoder,0x300,&impl->m_vencH265Param);
  if (((impl->mVideoSuperFrame).bEnable != OMX_FALSE) &&
     (setSuperFrameCfg(impl), _GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: use setSuperFrameCfg\n",___gmon_start__,"omx_venc","init_h265_param",
           0xb21);
  }
  return;
}

