// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: VP9CongigureDisplayParameters
// address: 0x10a2cc
// body: available
// range: 0x10a2cc-0x10a6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VP9CongigureDisplayParameters(Vp9HwDecodeContext *pVp9HwContext)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  Vp9HwDecodeContext *pVp9HwContext_local;
  int duration;
  int nFrameRate;
  u32 tmp;
  Vp9HwDecode *pVp9HwDec;
  u32 height;
  u32 width;
  VideoPicture *curFrmInfo;
  
  pvVar4 = pVp9HwContext->pVp9HwDec;
  if ((*(int *)(*(long *)((long)pvVar4 + 0x18) + 4) == 1) || (**(int **)((long)pvVar4 + 0x18) == 1))
  {
    curFrmInfo = *(VideoPicture **)((long)pvVar4 + 0x150);
  }
  else {
    curFrmInfo = *(VideoPicture **)((long)pvVar4 + 0x148);
  }
  curFrmInfo->nTopOffset = 0;
  curFrmInfo->nLeftOffset = 0;
  if ((*(int *)(*(long *)((long)pvVar4 + 0x18) + 4) == 1) || (**(int **)((long)pvVar4 + 0x18) == 1))
  {
    if (((pVp9HwContext->vconfig).nRotateDegree == 1) ||
       (height = *(u32 *)((long)pvVar4 + 0x15c), width = *(u32 *)((long)pvVar4 + 0x158),
       (pVp9HwContext->vconfig).nRotateDegree == 3)) {
      height = *(u32 *)((long)pvVar4 + 0x158);
      width = *(u32 *)((long)pvVar4 + 0x15c);
    }
    uVar1 = (pVp9HwContext->vconfig).nVerticalScaleDownRatio;
    curFrmInfo->nRightOffset =
         width >> (ulong)((pVp9HwContext->vconfig).nHorizonScaleDownRatio & 0x1f);
    curFrmInfo->nBottomOffset = height >> (ulong)(uVar1 & 0x1f);
  }
  else {
    curFrmInfo->nRightOffset = *(int *)((long)pvVar4 + 0x158);
    curFrmInfo->nBottomOffset = *(int *)((long)pvVar4 + 0x15c);
  }
  curFrmInfo->nFrameRate = (pVp9HwContext->videoStreamInfo).nFrameRate;
  curFrmInfo->nAspectRatio = (pVp9HwContext->videoStreamInfo).nAspectRatio;
  curFrmInfo->bIsProgressive = 1;
  curFrmInfo->nStreamIndex = 0;
  if (((*(long *)((long)pvVar4 + 0x188) == 0) && (*(int *)((long)pvVar4 + 0xe4) != 1)) ||
     (*(ulong *)((long)pvVar4 + 0x188) < *(ulong *)((long)pvVar4 + 400))) {
    if ((pVp9HwContext->videoStreamInfo).nFrameRate == 0) {
      *(long *)((long)pvVar4 + 0x188) = *(long *)((long)pvVar4 + 400) + 0x8235;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the_123, CurFramePts=%lld,  PreFramePts=%lld\n",___gmon_start__,
               "cedarc","VP9CongigureDisplayParameters",0x617,*(longlong *)((long)pvVar4 + 0x188),
               *(longlong *)((long)pvVar4 + 400));
      }
    }
    else {
      iVar2 = (pVp9HwContext->videoStreamInfo).nFrameRate;
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = 1000 / iVar2;
      }
      *(long *)((long)pvVar4 + 0x188) = *(long *)((long)pvVar4 + 400) + (long)(iVar3 * 1000);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the_123, CurFramePts=%lld,  PreFramePts=%lld,  duration=%d\n",
               ___gmon_start__,"cedarc","VP9CongigureDisplayParameters",0x611,
               *(longlong *)((long)pvVar4 + 0x188),*(longlong *)((long)pvVar4 + 400),iVar3 * 1000);
      }
    }
  }
  curFrmInfo->nPts = *(int64_t *)((long)pvVar4 + 0x188);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: the_123, CurFramePts=%lld,  PreFramePts=%lld\n",___gmon_start__,"cedarc"
           ,"VP9CongigureDisplayParameters",0x61c,*(longlong *)((long)pvVar4 + 0x188),
           *(longlong *)((long)pvVar4 + 400));
  }
  *(int64_t *)((long)pvVar4 + 400) = curFrmInfo->nPts;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: curFrmInfo=%x, curFrmInfo->bIsProgressive =%d,           curFrmInfo->bTopFieldError=%d,           curFrmInfo->bBottomFieldError=%d\n\n"
           ,___gmon_start__,"cedarc","VP9CongigureDisplayParameters",0x623,(uint)curFrmInfo,
           curFrmInfo->bIsProgressive,curFrmInfo->bTopFieldError,curFrmInfo->bBottomFieldError);
  }
  return;
}

