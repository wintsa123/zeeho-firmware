// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: VP9CongigureDisplayParameters
// address: 0x107714
// body: available
// range: 0x107714-0x107987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VP9CongigureDisplayParameters(Vp9HwDecodeContext *pVp9HwContext)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  Vp9HwDecodeContext *pVp9HwContext_local;
  int duration;
  int nFrameRate;
  s64 nFrameDuration;
  Vp9Decoder *dec;
  Vp9DecContainer *dec_cont;
  Vp9HwDecode *pVp9HwDec;
  VideoPicture *curFrmInfo;
  
  pvVar3 = pVp9HwContext->pVp9HwDec;
  lVar4 = *(long *)((long)pvVar3 + 0xd0);
  lVar5 = *(long *)((long)pvVar3 + 0xd8);
  *(undefined4 *)(lVar5 + 0x18) = 0;
  *(undefined4 *)(lVar5 + 0x1c) = 0;
  *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(lVar4 + 0x11a8);
  *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(lVar4 + 0x11ac);
  *(int *)(lVar5 + 0x28) = (pVp9HwContext->videoStreamInfo).nFrameRate;
  *(int *)(lVar5 + 0x2c) = (pVp9HwContext->videoStreamInfo).nAspectRatio;
  *(undefined4 *)(lVar5 + 0x30) = 1;
  *(undefined4 *)(lVar5 + 4) = 0;
  if ((*(long *)((long)pvVar3 + 0xb0) < 1) ||
     (*(long *)((long)pvVar3 + 0xb0) <= *(long *)((long)pvVar3 + 0xb8))) {
    if ((pVp9HwContext->videoStreamInfo).nFrameRate == 0) {
      if (*(long *)((long)pvVar3 + 0xc0) == 0) {
        *(long *)((long)pvVar3 + 0xb0) = *(long *)((long)pvVar3 + 0xb8) + 0x8235;
      }
      else {
        *(long *)((long)pvVar3 + 0xb0) =
             *(long *)((long)pvVar3 + 0xb0) + *(long *)((long)pvVar3 + 0xc0);
      }
    }
    else {
      iVar1 = (pVp9HwContext->videoStreamInfo).nFrameRate;
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = 1000 / iVar1;
      }
      *(long *)((long)pvVar3 + 0xb0) = *(long *)((long)pvVar3 + 0xb8) + (long)(iVar2 * 1000);
    }
  }
  lVar4 = *(long *)((long)pvVar3 + 0xb0) - *(long *)((long)pvVar3 + 0xb8);
  if ((0 < lVar4) && (lVar4 < 60000)) {
    *(long *)((long)pvVar3 + 0xc0) = lVar4;
  }
  *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)((long)pvVar3 + 0xb0);
  *(undefined8 *)((long)pvVar3 + 0xb8) = *(undefined8 *)(lVar5 + 0x40);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: curFrmInfo=%x, curFrmInfo->bIsProgressive =%d,           curFrmInfo->bTopFieldError=%d,           curFrmInfo->bBottomFieldError=%d\n\n"
           ,_getpagesize,"cedarc","VP9CongigureDisplayParameters",0x314,(uint)lVar5,
           *(int *)(lVar5 + 0x30),*(int *)(lVar5 + 0xb0),*(int *)(lVar5 + 0xb4));
  }
  return;
}

