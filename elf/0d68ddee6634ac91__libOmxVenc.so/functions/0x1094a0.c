// 功能：设置 SuperFrameCfg。
// rea decompile_all
// name: setSuperFrameCfg
// address: 0x1094a0
// body: available
// range: 0x1094a0-0x109727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setSuperFrameCfg(AwOmxVenc *impl)

{
  OMX_VIDEO_SUPERFRAME_MODE OVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  AwOmxVenc *impl_local;
  VencSuperFrameConfig sSuperFrameCfg;
  
  VideoEncSetParameter(impl->m_encoder,1,&impl->m_framerate);
  OVar1 = (impl->mVideoSuperFrame).eSuperFrameMode;
  if (OVar1 == OMX_VIDEO_SUPERFRAME_DISCARD) {
    sSuperFrameCfg.eSuperFrameMode = VENC_SUPERFRAME_DISCARD;
  }
  else if (OVar1 == OMX_VIDEO_SUPERFRAME_NONE) {
    sSuperFrameCfg.eSuperFrameMode = VENC_SUPERFRAME_NONE;
  }
  else if (OVar1 == OMX_VIDEO_SUPERFRAME_REENCODE) {
    sSuperFrameCfg.eSuperFrameMode = VENC_SUPERFRAME_REENCODE;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: the omx venc do not support the superFrame mode:%d\n\n",
             ___gmon_start__,"omx_venc","setSuperFrameCfg",0x9a4,
             (impl->mVideoSuperFrame).eSuperFrameMode);
    }
    sSuperFrameCfg.eSuperFrameMode = VENC_SUPERFRAME_NONE;
  }
  if (((impl->mVideoSuperFrame).nMaxIFrameBits == 0) &&
     ((impl->mVideoSuperFrame).nMaxPFrameBits == 0)) {
    iVar2 = 0;
    if (impl->m_framerate != 0) {
      iVar2 = (int)((impl->m_sOutPortDefType).format.video.nBitrate / impl->m_framerate);
    }
    sSuperFrameCfg.nMaxIFrameBits = iVar2 * 3;
    iVar2 = 0;
    if (impl->m_framerate != 0) {
      iVar2 = (int)((impl->m_sOutPortDefType).format.video.nBitrate / impl->m_framerate);
    }
    sSuperFrameCfg.nMaxPFrameBits = iVar2 * 2;
    if (impl->m_framerate < 0xb) {
      iVar2 = 0;
      if (impl->m_framerate != 0) {
        iVar2 = (int)((impl->m_sOutPortDefType).format.video.nBitrate / impl->m_framerate);
      }
      sSuperFrameCfg.nMaxIFrameBits = iVar2 * 2;
      uVar3 = 0;
      if (impl->m_framerate != 0) {
        uVar3 = (impl->m_sOutPortDefType).format.video.nBitrate / impl->m_framerate;
      }
      sSuperFrameCfg.nMaxPFrameBits = (uint)(uVar3 * 3 >> 1);
    }
  }
  else {
    sSuperFrameCfg.nMaxIFrameBits = (uint)(impl->mVideoSuperFrame).nMaxIFrameBits;
    sSuperFrameCfg.nMaxPFrameBits = (uint)(impl->mVideoSuperFrame).nMaxPFrameBits;
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: setSuperFrameCfg, impl->m_framerate: %d, bitrate: %d\n\n",
           ___gmon_start__,"omx_venc","setSuperFrameCfg",0x9be,(int)impl->m_framerate,
           (int)(impl->m_sOutPortDefType).format.video.nBitrate);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    iVar2 = 0;
    iVar4 = (int)impl->m_framerate;
    if (iVar4 != 0) {
      iVar2 = (int)(impl->m_sOutPortDefType).format.video.nBitrate / iVar4;
    }
    printf("%s: %s <%s:%u>: bitRate/frameRate:%d, nMaxIFrameBits:%d, nMaxPFrameBits:%d\n\n",
           ___gmon_start__,"omx_venc","setSuperFrameCfg",0x9c1,iVar2,sSuperFrameCfg.nMaxIFrameBits,
           sSuperFrameCfg.nMaxPFrameBits);
  }
  VideoEncSetParameter(impl->m_encoder,0x11,&sSuperFrameCfg);
  return;
}

