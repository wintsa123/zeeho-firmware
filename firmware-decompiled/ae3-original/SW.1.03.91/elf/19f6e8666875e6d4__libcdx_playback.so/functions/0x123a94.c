// 功能：显示 InterlacedPicture。
// rea decompile_all
// name: showInterlacedPicture
// address: 0x123a94
// body: available
// range: 0x123a94-0x123df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int showInterlacedPicture(VideoRenderComp *p)

{
  int iVar1;
  VideoRenderComp *p_local;
  int ret;
  int n;
  int result;
  
  result = 0;
  n = 0;
  do {
    if (p->nDeinterlaceDispNum <= n) {
LAB_00123d90:
      if ((p->pPicture != p->pPrePicture) && (p->pPrePicture != (VideoPicture *)0x0)) {
        VideoDecCompReturnPicture(p->pDecComp,p->pPrePicture);
      }
      p->pPrePicture = p->pPicture;
      p->pPicture = (VideoPicture *)0x0;
      return result;
    }
    iVar1 = ProcessDeinterlace(p,n);
    if (iVar1 == 2) {
      n = 0;
    }
    else {
      if (iVar1 == -1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mprocess deinterlace fail!\x1b[0m\n",_usleep,"awplayer",
                 "showInterlacedPicture",0x4e6);
        }
        p->pDiOutPicture = (VideoPicture *)0x0;
        CdxDiReset(p->di);
        BaseCompContinue(&p->base);
        result = -1;
        goto LAB_00123d90;
      }
      if ((p->pPicture->bTopFieldError == 0) || (n != 0)) {
        if (((p->pPicture->bTopFieldError != 0) || (p->pPicture->bBottomFieldError != 0)) &&
           (n == 1)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: +++++ bottom field error\n",_InitializeVideoDecoder,"awplayer",
                   "showInterlacedPicture",0x4fb);
          }
          LayerQueueBuffer(p->pLayerCtrl,p->pDiOutPicture,0);
          p->pDiOutPicture = (VideoPicture *)0x0;
          CdxDiReset(p->di);
          BaseCompContinue(&p->base);
          result = -1;
          goto LAB_00123d90;
        }
        if (p->bFirstPictureShowed != 0) {
          iVar1 = ProcessVideoSync(p,p->pDiOutPicture);
          if (iVar1 == 1) {
            LayerQueueBuffer(p->pLayerCtrl,p->pDiOutPicture,0);
            p->pDiOutPicture = (VideoPicture *)0x0;
            result = -1;
            goto LAB_00123d90;
          }
          if (iVar1 == 3) {
            LayerQueueBuffer(p->pLayerCtrl,p->pDiOutPicture,0);
            p->pDiOutPicture = (VideoPicture *)0x0;
            BaseCompContinue(&p->base);
            result = -1;
            goto LAB_00123d90;
          }
        }
        QueueBufferToShow(p,p->pDiOutPicture);
        p->pDiOutPicture = (VideoPicture *)0x0;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: ++++ top field error\n",_InitializeVideoDecoder,"awplayer",
                 "showInterlacedPicture",0x4f1);
        }
        LayerQueueBuffer(p->pLayerCtrl,p->pDiOutPicture,0);
        p->pDiOutPicture = (VideoPicture *)0x0;
        CdxDiReset(p->di);
      }
    }
    n = n + 1;
  } while( true );
}

