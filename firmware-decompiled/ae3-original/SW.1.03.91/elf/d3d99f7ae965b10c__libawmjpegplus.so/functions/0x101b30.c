// 功能：功能未能确认；可见对 memcpy、cdc_malloc 的调用。
// rea decompile_all
// name: MjpegDecoderInit
// address: 0x101b30
// body: available
// range: 0x101b30-0x1020ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int MjpegDecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                    VideoFbmInfo *pFbmInfo)

{
  int iVar1;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *__s;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var2;
  uint64_t uVar3;
  _func_void_DecoderInterface_ptr *__s_00;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  JpegSkiaConfig *pJpegSkiaConfig;
  JpegDec *pMjpegDec0;
  JpegDec *pMjpegDec;
  MjpegDecodeContext *pMjpegContext;
  
  pSelf[5].Init =
       (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)pFbmInfo;
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  *(int *)&pSelf[3].GetFbmNum = pVideoInfo->eCodecFormat;
  *(int *)((long)&pSelf[3].GetFbmNum + 4) = pVideoInfo->nWidth;
  *(int *)&pSelf[3].GetFbm = pVideoInfo->nHeight;
  *(int *)((long)&pSelf[3].GetFbm + 4) = pVideoInfo->nFrameRate;
  *(int *)&pSelf[3].Decode = pVideoInfo->nFrameDuration;
  *(int *)((long)&pSelf[3].Decode + 4) = pVideoInfo->nAspectRatio;
  *(int *)((long)&pSelf[3].Destroy + 4) = pVideoInfo->nCodecSpecificDataLen;
  pSelf[3].SetSpecialData =
       (_func_int_DecoderInterface_ptr_void_ptr *)pVideoInfo->pCodecSpecificData;
  *(int *)&pSelf[3].Destroy = pVideoInfo->bIs3DStream;
  if (*(int *)&pSelf[1].SetSpecialData == 1) {
    *(undefined4 *)&pSelf[3].Destroy = 0;
  }
  __s = (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
        cdc_malloc(0x1290,"MjpegDecoderInit",0xc4);
  if (__s == (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)0x0)
  {
LAB_001020cc:
    if (__s != (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
               0x0) {
      cdc_free(__s);
    }
    return -1;
  }
  memset(__s,0,0x1290);
  pSelf[4].Init = __s;
  uMjpegPlusRegisterBaseAddr =
       (size_addr)
       CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,6);
  p_Var2 = pSelf[4].Init;
  uVar3 = CdcVeGetIcVeVersion((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
  *(uint64_t *)(p_Var2 + 0x11a8) = uVar3;
  __s_00 = (_func_void_DecoderInterface_ptr *)cdc_malloc(0x48,"MjpegDecoderInit",0xd5);
  if (__s_00 == (_func_void_DecoderInterface_ptr *)0x0) goto LAB_001020cc;
  memset(__s_00,0,0x48);
  pSelf[5].Reset = __s_00;
  *(undefined4 *)&pSelf[5].SetSbm = 0;
  *(undefined4 *)(p_Var2 + 0x11d8) = 0;
  *(undefined4 *)(p_Var2 + 0x11e0) = 4;
  *(undefined4 *)(p_Var2 + 0x11e8) = 0;
  iVar1 = pConfig->eOutputPixelFormat;
  if (iVar1 == 0xd) {
    *(undefined4 *)(p_Var2 + 0x11e0) = 3;
  }
  else if (iVar1 < 0xe) {
    if (iVar1 == 6) {
      *(undefined4 *)(p_Var2 + 0x11e0) = 6;
    }
    else if (iVar1 < 7) {
      if (iVar1 == 4) {
        *(undefined4 *)(p_Var2 + 0x11e0) = 5;
      }
      else if (iVar1 < 5) {
        if (iVar1 == 1) {
          *(undefined4 *)(p_Var2 + 0x11e0) = 4;
        }
        else {
LAB_00101edc:
          *(undefined4 *)(p_Var2 + 0x11e0) = 4;
        }
      }
      else {
        *(undefined4 *)(p_Var2 + 0x11e0) = 7;
      }
    }
    else if (iVar1 == 0xb) {
      *(undefined4 *)(p_Var2 + 0x11e0) = 1;
    }
    else if (iVar1 < 0xc) {
      if (iVar1 != 10) goto LAB_00101edc;
      *(undefined4 *)(p_Var2 + 0x11e0) = 0;
    }
    else {
      *(undefined4 *)(p_Var2 + 0x11e0) = 2;
    }
  }
  else if (iVar1 == 0x11) {
    *(undefined4 *)(p_Var2 + 0x11e0) = 0xb;
  }
  else if (iVar1 < 0x12) {
    if (iVar1 == 0xf) {
      *(undefined4 *)(p_Var2 + 0x11e0) = 9;
    }
    else if (iVar1 < 0x10) {
      *(undefined4 *)(p_Var2 + 0x11e0) = 8;
    }
    else {
      *(undefined4 *)(p_Var2 + 0x11e0) = 10;
    }
  }
  else if (iVar1 == 0x13) {
    *(undefined4 *)(p_Var2 + 0x11e0) = 0xd;
  }
  else if (iVar1 < 0x13) {
    *(undefined4 *)(p_Var2 + 0x11e0) = 0xc;
  }
  else if (iVar1 == 0x14) {
    *(undefined4 *)(p_Var2 + 0x11e0) = 0xe;
  }
  else {
    if (iVar1 != 0x15) goto LAB_00101edc;
    *(undefined4 *)(p_Var2 + 0x11e0) = 0xf;
  }
  if (*(long *)(p_Var2 + 0x11a8) == 0x1681) {
    pConfig->eSecOutputPixelFormat = pConfig->eOutputPixelFormat;
    *(int *)&pSelf[1].Destroy = pConfig->eOutputPixelFormat;
  }
  iVar1 = pConfig->eSecOutputPixelFormat;
  if (iVar1 == 4) {
    *(undefined4 *)(p_Var2 + 0x11ec) = 1;
    goto LAB_00101fa0;
  }
  if (iVar1 < 5) {
    if (iVar1 == 1) {
      *(undefined4 *)(p_Var2 + 0x11ec) = 0;
      goto LAB_00101fa0;
    }
  }
  else {
    if (iVar1 == 5) {
      *(undefined4 *)(p_Var2 + 0x11ec) = 3;
      goto LAB_00101fa0;
    }
    if (iVar1 == 6) {
      *(undefined4 *)(p_Var2 + 0x11ec) = 2;
      goto LAB_00101fa0;
    }
  }
  *(undefined4 *)(p_Var2 + 0x11ec) = 0;
LAB_00101fa0:
  if (*(uint *)(p_Var2 + 0x11e0) < 4) {
    *(undefined4 *)(p_Var2 + 0x123c) = 0xff;
  }
  else {
    *(undefined4 *)(p_Var2 + 0x123c) = 0;
  }
  if (pConfig->bScaleDownEn != 0) {
    *(undefined4 *)&pSelf[1].Reset = 1;
    *(int *)((long)&pSelf[1].SetSbm + 4) = pConfig->nHorizonScaleDownRatio;
    *(int *)&pSelf[1].GetFbmNum = pConfig->nVerticalScaleDownRatio;
    *(undefined4 *)(p_Var2 + 0x11e4) = *(undefined4 *)((long)&pSelf[1].SetSbm + 4);
  }
  if (*(long *)(p_Var2 + 0x11a8) == 0x1681) {
    pConfig->bSecOutputEn = pConfig->bScaleDownEn;
  }
  if (pConfig->bSecOutputEn != 0) {
    *(int *)((long)&pSelf[1].GetFbmNum + 4) = pConfig->nSecHorizonScaleDownRatio;
    *(int *)&pSelf[1].GetFbm = pConfig->nSecVerticalScaleDownRatio;
    *(undefined4 *)(p_Var2 + 0x11f0) = *(undefined4 *)((long)&pSelf[1].GetFbmNum + 4);
    if (*(int *)(p_Var2 + 0x11f0) == 0) {
      *(undefined4 *)(p_Var2 + 0x11e8) = 0;
    }
    else {
      *(undefined4 *)(p_Var2 + 0x11e8) = 1;
    }
  }
  *(undefined4 *)(p_Var2 + 0x1240) = 0;
  *(undefined4 *)(p_Var2 + 0x1244) = 0;
  return 0;
}

