// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: ConvertPixelFormat
// address: 0x108b04
// body: available
// range: 0x108b04-0x10926b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ConvertPixelFormat(VideoPicture *pPictureIn,VideoPicture *pPictureOut)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  VideoPicture *pPictureOut_local;
  VideoPicture *pPictureIn_local;
  int nHeight;
  int nHeight16Align;
  int nLineStride;
  int nMemSizeC;
  int nMemSizeY;
  int j;
  int i;
  
  uVar1 = pPictureIn->nWidth + 0xfU & 0xfffffff0;
  uVar2 = pPictureIn->nHeight + 0xfU & 0xfffffff0;
  pPictureOut->nLineStride = pPictureIn->nWidth + 0xfU & 0xfffffff0;
  pPictureOut->nHeight = pPictureIn->nHeight;
  pPictureOut->nWidth = pPictureIn->nWidth;
  pPictureOut->nTopOffset = pPictureIn->nTopOffset;
  pPictureOut->nBottomOffset = pPictureIn->nBottomOffset;
  pPictureOut->nLeftOffset = pPictureIn->nLeftOffset;
  pPictureOut->nRightOffset = pPictureIn->nRightOffset;
  if (pPictureOut->ePixelFormat == 4) {
    if (pPictureIn->ePixelFormat == 5) {
      iVar3 = uVar1 * uVar2;
      memcpy(pPictureOut->pData0,pPictureIn->pData0,(long)iVar3);
      pPictureOut->pData1 = pPictureOut->pData0 + iVar3;
      pPictureOut->pData2 = pPictureOut->pData1 + (iVar3 >> 2);
      pPictureIn->pData1 = pPictureIn->pData0 + iVar3;
      for (i = 0; i < (pPictureIn->nHeight + 1) / 2; i = i + 1) {
        for (j = 0; j < (pPictureIn->nWidth + 1) / 2; j = j + 1) {
          pPictureOut->pData1[(int)(i * uVar1) / 2 + j] =
               pPictureIn->pData1[(int)(i * uVar1 + j * 2)];
          pPictureOut->pData2[(int)(i * uVar1) / 2 + j] =
               pPictureIn->pData1[(long)(int)(i * uVar1 + j * 2) + 1];
        }
      }
    }
    else if (pPictureIn->ePixelFormat == 1) {
      iVar4 = uVar1 * uVar2;
      memcpy(pPictureOut->pData0,pPictureIn->pData0,(long)iVar4);
      iVar3 = iVar4 >> 2;
      memcpy(pPictureOut->pData0 + iVar4,pPictureIn->pData0 + (long)iVar4 + (long)iVar3,(long)iVar3)
      ;
      memcpy(pPictureOut->pData0 + (long)iVar4 + (long)iVar3,pPictureIn->pData0 + iVar4,(long)iVar3)
      ;
    }
  }
  else if (pPictureOut->ePixelFormat == 5) {
    if (pPictureIn->ePixelFormat == 4) {
      iVar3 = uVar1 * uVar2;
      memcpy(pPictureOut->pData0,pPictureIn->pData0,(long)iVar3);
      pPictureIn->pData1 = pPictureIn->pData0 + iVar3;
      pPictureIn->pData2 = pPictureIn->pData1 + (iVar3 >> 2);
      pPictureOut->pData1 = pPictureOut->pData0 + iVar3;
      for (i = 0; i < (pPictureIn->nHeight + 1) / 2; i = i + 1) {
        for (j = 0; j < (pPictureIn->nWidth + 1) / 2; j = j + 1) {
          pPictureOut->pData1[(int)(i * uVar1 + j * 2)] =
               pPictureIn->pData1[(int)(i * uVar1) / 2 + j];
          pPictureOut->pData1[(long)(int)(i * uVar1 + j * 2) + 1] =
               pPictureIn->pData2[(int)(i * uVar1) / 2 + j];
        }
      }
    }
    else if (pPictureIn->ePixelFormat == 1) {
      iVar3 = uVar1 * uVar2;
      memcpy(pPictureOut->pData0,pPictureIn->pData0,(long)iVar3);
      pPictureIn->pData1 = pPictureIn->pData0 + iVar3;
      pPictureIn->pData2 = pPictureIn->pData1 + (iVar3 >> 2);
      pPictureOut->pData1 = pPictureOut->pData0 + iVar3;
      for (i = 0; i < (pPictureIn->nHeight + 1) / 2; i = i + 1) {
        for (j = 0; j < (pPictureIn->nWidth + 1) / 2; j = j + 1) {
          pPictureOut->pData1[(int)(i * uVar1 + j * 2)] =
               pPictureIn->pData2[(int)(i * uVar1) / 2 + j];
          pPictureOut->pData1[(long)(int)(i * uVar1 + j * 2) + 1] =
               pPictureIn->pData1[(int)(i * uVar1) / 2 + j];
        }
      }
    }
  }
  return;
}

