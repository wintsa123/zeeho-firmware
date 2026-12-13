// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: DecideStreamBufferSize
// address: 0x1109a8
// body: available
// range: 0x1109a8-0x110c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int DecideStreamBufferSize(VideoDecoderContext *p)

{
  int iVar1;
  VideoDecoderContext *p_local;
  int eCodecFormat;
  int nBufferSize;
  int nPixels;
  
  nPixels = (p->videoStreamInfo).nWidth * (p->videoStreamInfo).nHeight;
  iVar1 = (p->videoStreamInfo).eCodecFormat;
  if ((((p->vconfig).eOutputPixelFormat == 10) && (iVar1 == 0x101)) &&
     ((p->vconfig).nVbvBufferSize != 0)) {
    nBufferSize = (p->vconfig).nVbvBufferSize;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: nBufferSize=%d\n",_realloc,"cedarc","DecideStreamBufferSize",0x8a0,
             nBufferSize);
    }
  }
  else {
    if (nPixels == 0) {
      nPixels = 2000000;
    }
    if (nPixels < 340000) {
      nBufferSize = 0x200000;
    }
    else if (nPixels < 770000) {
      nBufferSize = 0x400000;
    }
    else if (nPixels < 2000000) {
      nBufferSize = 0x600000;
    }
    else if (nPixels < 4500000) {
      nBufferSize = 0x800000;
    }
    else if (nPixels < 7000000) {
      nBufferSize = 0x1000000;
    }
    else {
      nBufferSize = 0x2000000;
    }
    if (((iVar1 == 0x101) || (iVar1 == 0x102)) || (iVar1 == 0x103)) {
      nBufferSize = nBufferSize + 0x200000;
    }
    if (iVar1 == 0x114) {
      nBufferSize = 0x1000000;
    }
    if ((6999999 < nPixels) && ((uint)nBufferSize < 0x2000001)) {
      nBufferSize = 0x2000000;
    }
    if (((p->vconfig).nVbvBufferSize < 0x100000) || (0x2000000 < (p->vconfig).nVbvBufferSize)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: nBufferSize=%d\n",_realloc,"cedarc","DecideStreamBufferSize",0x8d2,
               nBufferSize);
      }
    }
    else {
      iVar1 = (p->vconfig).nVbvBufferSize;
      if (nBufferSize < iVar1) {
        nBufferSize = iVar1;
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: nBufferSize=%d\n",_realloc,"cedarc","DecideStreamBufferSize",0x8ce,
               nBufferSize);
      }
    }
  }
  return nBufferSize;
}

