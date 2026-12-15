// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: TransformYV12ToYUV420
// address: 0x10c8c4
// body: available
// range: 0x10c8c4-0x10cbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TransformYV12ToYUV420(VideoPicture *pPicture,TranBufferInfo *pTranBufferInfo)

{
  uint param7;
  uint param8;
  int iVar1;
  int iVar2;
  int param9;
  TranBufferInfo *pTranBufferInfo_local;
  VideoPicture *pPicture_local;
  int nCopyDataHeight;
  int nCopyDataWidth;
  int nDstBufHeight;
  int nDstBufWidth;
  int nSrcBufHeight;
  int nSrcBufWidth;
  uchar *srcPtr;
  uchar *dstPtr;
  int nPicRealHeight;
  int nPicRealWidth;
  int i;
  
  dstPtr = pTranBufferInfo->pAddr;
  srcPtr = (uchar *)pPicture->pData0;
  nPicRealWidth = pPicture->nRightOffset - pPicture->nLeftOffset;
  nPicRealHeight = pPicture->nBottomOffset - pPicture->nTopOffset;
  if ((nPicRealWidth < 1) || (nPicRealHeight < 1)) {
    nPicRealWidth = pPicture->nWidth;
    nPicRealHeight = pPicture->nHeight;
  }
  param7 = pPicture->nWidth + 0xfU & 0xfffffff0;
  param8 = pPicture->nHeight + 0xfU & 0xfffffff0;
  param9 = pTranBufferInfo->nWidth;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: nPicRealWidth & H = %d, %d, nSrcBufWidth & H = %d, %d,nDstBufWidth & H = %d, %d,  nCopyDataWidth & H = %d, %d\n"
           ,_strdup,"omx_vdec_aw","TransformYV12ToYUV420",0x14f,nPicRealWidth,nPicRealHeight,param7,
           param8,param9,pTranBufferInfo->nHeight,nPicRealWidth,nPicRealHeight);
  }
  for (i = 0; i < nPicRealHeight; i = i + 1) {
    memcpy(dstPtr,srcPtr,(long)nPicRealWidth);
    dstPtr = dstPtr + param9;
    srcPtr = srcPtr + (int)param7;
  }
  iVar2 = param7 * param8 * 5;
  iVar1 = iVar2 + 3;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  srcPtr = (uchar *)(pPicture->pData0 + (iVar1 >> 2));
  iVar1 = (nPicRealWidth + 1) / 2;
  iVar2 = (nPicRealHeight + 1) / 2;
  for (i = 0; i < iVar2; i = i + 1) {
    memcpy(dstPtr,srcPtr,(long)iVar1);
    dstPtr = dstPtr + param9 / 2;
    srcPtr = srcPtr + (int)param7 / 2;
  }
  srcPtr = (uchar *)(pPicture->pData0 + (int)(param7 * param8));
  for (i = 0; i < iVar2; i = i + 1) {
    memcpy(dstPtr,srcPtr,(long)iVar1);
    dstPtr = dstPtr + param9 / 2;
    srcPtr = srcPtr + (int)param7 / 2;
  }
  return;
}

