// 功能：功能未能确认。
// rea decompile_all
// name: RotatePicture90Degree
// address: 0x109abc
// body: available
// range: 0x109abc-0x10a0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RotatePicture90Degree(VideoPicture *pPictureIn,VideoPicture *pPictureOut)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  VideoPicture *pPictureOut_local;
  VideoPicture *pPictureIn_local;
  int nMemSizeC;
  int nMemSizeY;
  int nRotateLineStride;
  int nLineStride;
  int nWidth;
  int nHeight;
  int nTopOffset;
  int nBottomOffset;
  int nRightOffset;
  int nLeftOffset;
  int j;
  int i;
  
  pPictureOut->nLineStride = pPictureIn->nHeight + 0xfU & 0xfffffff0;
  pPictureOut->nHeight = pPictureIn->nWidth;
  pPictureOut->nWidth = pPictureIn->nHeight;
  if (((pPictureOut->ePixelFormat == 4) || (pPictureOut->ePixelFormat == 5)) ||
     (pPictureOut->ePixelFormat == 6)) {
    for (j = 0; j < pPictureIn->nHeight; j = j + 1) {
      for (i = 0; i < pPictureIn->nWidth; i = i + 1) {
        pPictureOut->pData0[(long)((pPictureOut->nLineStride * i + pPictureIn->nHeight) - j) + -1] =
             pPictureIn->pData0[pPictureIn->nLineStride * j + i];
      }
    }
    iVar1 = pPictureIn->nHeight / 2;
    iVar2 = pPictureIn->nWidth / 2;
    iVar3 = pPictureIn->nLineStride / 2;
    iVar4 = pPictureOut->nLineStride / 2;
    if (pPictureOut->ePixelFormat == 4) {
      iVar5 = pPictureIn->nLineStride * (pPictureIn->nHeight + 0xfU & 0xfffffff0);
      pPictureIn->pData1 = pPictureIn->pData0 + iVar5;
      pPictureIn->pData2 = pPictureIn->pData1 + (iVar5 >> 2);
      iVar5 = pPictureOut->nLineStride * (pPictureOut->nHeight + 0xfU & 0xfffffff0);
      pPictureOut->pData1 = pPictureOut->pData0 + iVar5;
      pPictureOut->pData2 = pPictureOut->pData1 + (iVar5 >> 2);
      for (j = 0; j < iVar1; j = j + 1) {
        for (i = 0; i < iVar2; i = i + 1) {
          pPictureOut->pData1[(long)((i * iVar4 + iVar1) - j) + -1] =
               pPictureIn->pData1[j * iVar3 + i];
          pPictureOut->pData2[(long)((i * iVar4 + iVar1) - j) + -1] =
               pPictureIn->pData2[j * iVar3 + i];
        }
      }
    }
    else if ((pPictureOut->ePixelFormat == 5) || (pPictureOut->ePixelFormat == 6)) {
      pPictureIn->pData1 =
           pPictureIn->pData0 +
           (int)(pPictureIn->nLineStride * (pPictureIn->nHeight + 0xfU & 0xfffffff0));
      pPictureOut->pData1 =
           pPictureOut->pData0 +
           (int)(pPictureOut->nLineStride * (pPictureOut->nHeight + 0xfU & 0xfffffff0));
      for (j = 0; j < iVar1; j = j + 1) {
        for (i = 0; i < iVar2; i = i + 1) {
          pPictureOut->pData1[(long)((i * 2 * iVar4 + iVar1 * 2) - (j * 2 + 1)) + -1] =
               pPictureIn->pData1[j * 2 * iVar3 + i * 2];
          pPictureOut->pData1[(long)(i * 2 * iVar4 + iVar1 * 2 + j * -2) + -1] =
               pPictureIn->pData1[(long)(j * 2 * iVar3 + i * 2) + 1];
        }
      }
    }
  }
  iVar1 = pPictureIn->nLeftOffset;
  iVar2 = pPictureIn->nWidth;
  iVar3 = pPictureIn->nRightOffset;
  iVar4 = pPictureIn->nTopOffset;
  pPictureOut->nLeftOffset = pPictureIn->nHeight - pPictureIn->nTopOffset;
  pPictureOut->nBottomOffset = iVar2 - iVar3;
  pPictureOut->nRightOffset = iVar4;
  pPictureOut->nTopOffset = iVar1;
  pPictureOut->nRightOffset = pPictureOut->nWidth - pPictureOut->nRightOffset;
  pPictureOut->nBottomOffset = pPictureOut->nHeight - pPictureOut->nBottomOffset;
  return 0;
}

