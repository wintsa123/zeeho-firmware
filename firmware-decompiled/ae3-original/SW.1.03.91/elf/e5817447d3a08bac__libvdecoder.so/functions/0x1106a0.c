// 功能：功能未能确认；可见对 GetBufferSize、CdcMemFlushCache 的调用。
// rea decompile_all
// name: RotatePicture
// address: 0x1106a0
// body: available
// range: 0x1106a0-0x1109a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int RotatePicture(ScMemOpsS_conflict *memOps,VideoPicture *pPictureIn,VideoPicture *pPictureOut,
                 int nRotateDegree,int nGpuYAlign,int nGpuCAlign)

{
  char *pcVar1;
  int nGpuCAlign_local;
  int nGpuYAlign_local;
  int nRotateDegree_local;
  VideoPicture *pPictureOut_local;
  VideoPicture *pPictureIn_local;
  ScMemOpsS_conflict *memOps_local;
  int nMemSizeC;
  int nMemSizeY;
  int nMemSizeC_1;
  int nMemSizeY_1;
  int nHeight16Align;
  int ret;
  int bMallocBuffer;
  VideoPicture *pPictureMid;
  VideoPicture *pOrgPicture;
  
  pOrgPicture = (VideoPicture *)0x0;
  pPictureMid = (VideoPicture *)0x0;
  bMallocBuffer = 0;
  nMemSizeY = 0;
  nMemSizeC = 0;
  ret = 0;
  if (pPictureOut == (VideoPicture *)0x0) {
    ret = -1;
  }
  else {
    GetBufferSize(pPictureIn->ePixelFormat,pPictureIn->nWidth,pPictureIn->nHeight,&nMemSizeY,
                  &nMemSizeC,0,0,0);
    CdcMemFlushCache(memOps,pPictureIn->pData0,nMemSizeC * 2 + nMemSizeY);
    pPictureOut->nPts = pPictureIn->nPts;
    pOrgPicture = pPictureIn;
    if (pPictureOut->ePixelFormat != pPictureIn->ePixelFormat) {
      if (nRotateDegree == 0) {
        ConvertPixelFormat(pPictureIn,pPictureOut);
        return 0;
      }
      pPictureMid = (VideoPicture *)cdc_malloc(0x140,"RotatePicture",0x825);
      pPictureMid->ePixelFormat = pPictureOut->ePixelFormat;
      pPictureMid->nWidth = pPictureIn->nWidth;
      pPictureMid->nHeight = pPictureIn->nHeight;
      if ((pPictureMid->ePixelFormat == 4) || (pPictureMid->ePixelFormat == 5)) {
        nHeight16Align = pPictureIn->nHeight + 0xfU & 0xfffffff0;
        nMemSizeY_1 = nHeight16Align * pPictureIn->nLineStride;
        nMemSizeC_1 = nMemSizeY_1 >> 2;
        pcVar1 = (char *)cdc_malloc(nMemSizeC_1 * 2 + nMemSizeY_1,"RotatePicture",0x830);
        pPictureMid->pData0 = pcVar1;
        if ((pPictureMid->pData0 == (char *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
          printf("%s: %s <%s:%u>: malloc memory for pPictureMid failed\n\n",_realloc,"cedarc",
                 "RotatePicture",0x833);
        }
        ConvertPixelFormat(pPictureIn,pPictureMid);
        pOrgPicture = pPictureMid;
        bMallocBuffer = 1;
      }
    }
    if (nRotateDegree == 0) {
      ret = RotatePicture0Degree(pOrgPicture,pPictureOut,nGpuYAlign,nGpuCAlign);
    }
    else if (nRotateDegree == 0x5a) {
      ret = RotatePicture90Degree(pOrgPicture,pPictureOut);
    }
    else if (nRotateDegree == 0xb4) {
      ret = RotatePicture180Degree(pOrgPicture,pPictureOut);
    }
    else if (nRotateDegree == 0x10e) {
      ret = RotatePicture270Degree(pOrgPicture,pPictureOut);
    }
    if (pPictureMid != (VideoPicture *)0x0) {
      if (bMallocBuffer != 0) {
        cdc_free(pPictureMid->pData0);
      }
      cdc_free(pPictureMid);
    }
  }
  return ret;
}

