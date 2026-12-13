// 功能：功能未能确认；可见对 VideoRenderCompDestroy、VideoDecCompDestroy 的调用。
// rea decompile_all
// name: PlayerInitialVideo
// address: 0x120bf8
// body: available
// range: 0x120bf8-0x12132f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120da8 to 0x1076c0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x120ea0 to 0x1076c0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerInitialVideo(PlayerContext *p)

{
  int iVar1;
  int iVar2;
  VideoDecComp *pVVar3;
  char *__s1;
  VideoRenderComp *pVVar4;
  BitrateEstimater *pBVar5;
  FramerateEstimater *pFVar6;
  PlayerContext *p_local;
  char *vd_outfmt;
  
  if (p->pVideoRender != (VideoRenderComp *)0x0) {
    VideoRenderCompDestroy(p->pVideoRender);
    p->pVideoRender = (VideoRenderComp *)0x0;
  }
  if (p->pVideoDecComp != (VideoDecComp *)0x0) {
    VideoDecCompDestroy(p->pVideoDecComp);
    p->pVideoDecComp = (VideoDecComp *)0x0;
  }
  if (p->pVideoBitrateEstimater != (BitrateEstimater *)0x0) {
    BitrateEstimaterDestroy(p->pVideoBitrateEstimater);
    p->pVideoBitrateEstimater = (BitrateEstimater *)0x0;
  }
  if (p->pVideoFramerateEstimater != (FramerateEstimater *)0x0) {
    FramerateEstimaterDestroy(p->pVideoFramerateEstimater);
    p->pVideoFramerateEstimater = (FramerateEstimater *)0x0;
  }
  p->sVideoCropWindow[0] = 0;
  p->sVideoCropWindow[1] = 0;
  p->sVideoCropWindow[2] = 0;
  p->sVideoCropWindow[3] = 0;
  pVVar3 = VideoDecCompCreate();
  p->pVideoDecComp = pVVar3;
  if (p->pVideoDecComp == (VideoDecComp *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcreate VideoDecComp fail.\x1b[0m\n",_usleep,"awplayer",
             "PlayerInitialVideo",0x1015);
    }
    iVar2 = -1;
  }
  else {
    __s1 = (char *)GetConfigParamterString("vd_output_fmt",0);
    if (__s1 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:vd_output_fmt NULL, pls check your config.\x1b[0m\n"
               ,_usleep,"awplayer","PlayerInitialVideo",0x101a,"vd_outfmt");
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","player.c",0x101a,"PlayerInitialVideo");
    }
    iVar2 = strcmp(__s1,"yv12");
    if (iVar2 == 0) {
      (p->sVideoConfig).eOutputPixelFormat = 4;
    }
    else {
      iVar2 = strcmp(__s1,"nv21");
      if (iVar2 == 0) {
        (p->sVideoConfig).eOutputPixelFormat = 5;
      }
      else {
        iVar2 = strcmp(__s1,"mb32");
        if (iVar2 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:invalid config \'%s\', pls check your cedarx.conf.\x1b[0m\n"
                   ,_usleep,"awplayer","PlayerInitialVideo",0x102e,&DAT_0012c180,__s1);
          }
                    /* WARNING: Subroutine does not return */
          __assert_fail("0","player.c",0x102e,"PlayerInitialVideo");
        }
        (p->sVideoConfig).eOutputPixelFormat = 7;
      }
    }
    if (p->pVideoStreamInfo->bIs3DStream == 1) {
      (p->sVideoConfig).eOutputPixelFormat = 5;
    }
    (p->sVideoConfig).bSecureosEn = p->pVideoStreamInfo->bSecureStreamFlag;
    if (((p->pVideoStreamInfo->nWidth < 0x801) && (p->pVideoStreamInfo->nHeight < 0x441)) &&
       (p->pVideoStreamInfo->nFrameRate < 0x7531)) {
      iVar2 = GetConfigParamterInt("pic_4list_num",3);
      (p->sVideoConfig).nDisplayHoldingFrameBufferNum = iVar2;
    }
    else {
      (p->sVideoConfig).nDisplayHoldingFrameBufferNum = 3;
    }
    iVar2 = GetConfigParamterInt("pic_4di_num",2);
    (p->sVideoConfig).nDeInterlaceHoldingFrameBufferNum = iVar2;
    iVar2 = GetConfigParamterInt("pic_4rotate_num",0);
    (p->sVideoConfig).nRotateHoldingFrameBufferNum = iVar2;
    iVar2 = GetConfigParamterInt("pic_4smooth_num",3);
    (p->sVideoConfig).nDecodeSmoothFrameBufferNum = iVar2;
    if (0 < p->nAvgByteRate) {
      iVar1 = p->nAvgByteRate * 5;
      iVar2 = iVar1 + 0xfffff;
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      (p->sVideoConfig).nVbvBufferSize = (iVar2 >> 0x14) << 0x14;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: nVbvBufferSize=%d, nAvgByteRate=%d\n",_pthread_join,"awplayer",
             "PlayerInitialVideo",0x104b,(p->sVideoConfig).nVbvBufferSize,p->nAvgByteRate);
    }
    VideoDecCompSetCallback(p->pVideoDecComp,CallbackProcess,p);
    VideoDecCompSetTimer(p->pVideoDecComp,p->pAvTimer);
    p->bUnSurpportVideoFlag = 0;
    VideoDecCompSetFlag(p->pVideoDecComp,p->mFlag);
    iVar2 = VideoDecCompSetVideoStreamInfo(p->pVideoDecComp,p->pVideoStreamInfo,&p->sVideoConfig);
    if (iVar2 == 0) {
      pVVar4 = VideoRenderCompCreate();
      p->pVideoRender = pVVar4;
      if (p->pVideoRender == (VideoRenderComp *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcreate video render fail.\x1b[0m\n",_usleep,"awplayer",
                 "PlayerInitialVideo",0x1076);
        }
        VideoDecCompDestroy(p->pVideoDecComp);
        p->pVideoDecComp = (VideoDecComp *)0x0;
        iVar2 = -1;
      }
      else {
        VideoRenderCompSetVideoStreamInfo(p->pVideoRender,p->pVideoStreamInfo);
        VideoRenderCompSetProtecedFlag(p->pVideoRender,p->pVideoStreamInfo->bSecureStreamFlag);
        VideoRenderCompSetCallback(p->pVideoRender,CallbackProcess,p);
        VideoRenderCompSetTimer(p->pVideoRender,p->pAvTimer);
        VideoRenderCompSetDecodeComp(p->pVideoRender,p->pVideoDecComp);
        VideoRenderCompSetSyncFirstPictureFlag(p->pVideoRender,0);
        if (p->pVideoStreamInfo->bIs3DStream != 0) {
          VideoRenderSet3DMode
                    (p->pVideoRender,PICTURE_3D_MODE_TWO_SEPERATED_PICTURE,DISPLAY_3D_MODE_2D);
        }
        if (p->pLayerCtrl != (LayerCtrl *)0x0) {
          VideoRenderCompSetWindow(p->pVideoRender,p->pLayerCtrl);
        }
        if (p->pDeinterlace != (Deinterlace *)0x0) {
          VideoRenderCompSetDeinterlace(p->pVideoRender,p->pDeinterlace);
        }
        pBVar5 = BitrateEstimaterCreate();
        p->pVideoBitrateEstimater = pBVar5;
        pFVar6 = FramerateEstimaterCreate();
        p->pVideoFramerateEstimater = pFVar6;
        VideoRenderCompSetFrameRateEstimater(p->pVideoRender,p->pVideoFramerateEstimater);
        iVar2 = 0;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mvideo stream is not supported.\x1b[0m\n",_usleep,
               "awplayer","PlayerInitialVideo",0x1056);
      }
      if (p->callback != (PlayerCallback)0x0) {
        (*p->callback)(p->pUserData,0x406,(void *)0x0);
      }
      VideoDecCompDestroy(p->pVideoDecComp);
      p->pVideoDecComp = (VideoDecComp *)0x0;
      iVar2 = -1;
    }
  }
  return iVar2;
}

