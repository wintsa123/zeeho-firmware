// 功能：功能未能确认；可见对 VideoDecCompGetVideoStreamInfo、CdxDiInit 的调用。
// rea decompile_all
// name: InitDeinterlace
// address: 0x125460
// body: available
// range: 0x125460-0x1255a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int InitDeinterlace(VideoRenderComp *p)

{
  int iVar1;
  VideoRenderComp *p_local;
  VideoStreamInfo videoStreamInfo;
  int di_flag;
  
  VideoDecCompGetVideoStreamInfo(p->pDecComp,&videoStreamInfo);
  if (((videoStreamInfo.nWidth < 0x801) && (videoStreamInfo.nHeight < 0x441)) &&
     (videoStreamInfo.nFrameRate < 0x7531)) {
    iVar1 = CdxDiInit(p->di);
    if (iVar1 == 0) {
      iVar1 = CdxDiFlag(p->di);
      p->bDeinterlaceFlag = 1;
      if (iVar1 == 1) {
        iVar1 = 2;
      }
      else {
        iVar1 = 1;
      }
      p->nDeinterlaceDispNum = iVar1;
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: open deinterlace failed , we not to use deinterlace!\n",
             _ReopenVideoEngine,"awplayer","InitDeinterlace",0x8c0);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: open deinterlace failed , we not support the size %dx%d, %d!\n",
           _ReopenVideoEngine,"awplayer","InitDeinterlace",0x8c6,videoStreamInfo.nWidth,
           videoStreamInfo.nHeight,videoStreamInfo.nFrameRate);
  }
  return 0;
}

