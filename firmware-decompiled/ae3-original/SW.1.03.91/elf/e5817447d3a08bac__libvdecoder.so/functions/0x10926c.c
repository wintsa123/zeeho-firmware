// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: RotatePicture0Degree
// address: 0x10926c
// body: available
// range: 0x10926c-0x109abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int RotatePicture0Degree
              (VideoPicture *pPictureIn,VideoPicture *pPictureOut,int nGpuYAlign,int nGpuCAlign)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int nGpuCAlign_local;
  int nGpuYAlign_local;
  VideoPicture *pPictureOut_local;
  VideoPicture *pPictureIn_local;
  int nCpyWidthSize_1;
  int nCSize;
  int nCpyWidthSize;
  int nHeight64Align;
  int nHeight32Align;
  int nHeight16Align;
  int ePixelFormat;
  int nLineStride;
  int nMemSizeY;
  char *pSrcData_1;
  char *pDstData_1;
  int i_1;
  char *pSrcData;
  char *pDstData;
  int i;
  int nMemSizeC;
  
  iVar6 = pPictureIn->nLineStride;
  uVar2 = pPictureIn->ePixelFormat;
  uVar1 = pPictureIn->nHeight + 0x3fU & 0xffffffc0;
  iVar3 = pPictureOut->ePixelFormat;
  if (iVar3 < 1) {
LAB_00109a64:
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpixel format incorrect, ePixelFormat=%d\x1b[0m\n",
             _pthread_mutex_init,"cedarc","RotatePicture0Degree",0x36a,(ulong)uVar2);
    }
    iVar6 = -1;
  }
  else {
    if (iVar3 < 6) {
      iVar6 = iVar6 * (pPictureIn->nHeight + 0xfU & 0xfffffff0);
      if (((uVar2 == 1) || (uVar2 == 4)) || (uVar2 == 5)) {
        nMemSizeC = iVar6 >> 2;
      }
      else if (uVar2 == 2) {
        nMemSizeC = iVar6 >> 1;
      }
      else {
        nMemSizeC = iVar6;
      }
      if (pPictureOut->ePixelFormat == 4) {
        if ((nGpuYAlign == 0x10) && (nGpuCAlign == 8)) {
          memcpy(pPictureOut->pData0,pPictureIn->pData0,(long)(nMemSizeC * 2 + iVar6));
        }
        else if ((nGpuYAlign == 0x10) && (nGpuCAlign == 0x10)) {
          iVar3 = pPictureOut->nLineStride;
          pDstData = pPictureOut->pData0;
          pSrcData = pPictureIn->pData0;
          for (i = 0; i < pPictureIn->nHeight; i = i + 1) {
            memcpy(pDstData,pSrcData,(long)pPictureIn->nWidth);
            pDstData = pDstData + iVar3;
            pSrcData = pSrcData + pPictureIn->nLineStride;
          }
          pDstData = pPictureOut->pData0 + pPictureOut->nLineStride * pPictureOut->nHeight;
          pSrcData = pPictureIn->pData0 + iVar6;
          uVar1 = iVar3 / 2 + 0xfU & 0xfffffff0;
          for (i = 0; i < pPictureIn->nHeight / 2; i = i + 1) {
            memcpy(pDstData,pSrcData,(long)(pPictureIn->nWidth / 2));
            pDstData = pDstData + (int)uVar1;
            pSrcData = pSrcData + pPictureIn->nLineStride / 2;
          }
          pDstData = pPictureOut->pData0 +
                     (long)(pPictureOut->nLineStride * pPictureOut->nHeight) +
                     (long)((int)(pPictureOut->nHeight * uVar1) / 2);
          pSrcData = pPictureIn->pData0 + (long)iVar6 + (long)nMemSizeC;
          for (i = 0; i < pPictureIn->nHeight / 2; i = i + 1) {
            memcpy(pDstData,pSrcData,(long)(pPictureIn->nWidth / 2));
            pDstData = pDstData + (int)uVar1;
            pSrcData = pSrcData + pPictureIn->nLineStride / 2;
          }
        }
        else {
          if ((nGpuYAlign != 0x20) || (nGpuCAlign != 0x10)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mthe nGpuYAlign[%d] and nGpuCAlign[%d] is not surpport!\x1b[0m\n"
                     ,_pthread_mutex_init,"cedarc","RotatePicture0Degree",0x34a,
                     (ulong)(uint)nGpuYAlign,(ulong)(uint)nGpuCAlign);
            }
            return -1;
          }
          iVar3 = pPictureOut->nLineStride;
          pDstData_1 = pPictureOut->pData0;
          pSrcData_1 = pPictureIn->pData0;
          for (i_1 = 0; i_1 < pPictureIn->nHeight; i_1 = i_1 + 1) {
            memcpy(pDstData_1,pSrcData_1,(long)pPictureIn->nWidth);
            pDstData_1 = pDstData_1 + iVar3;
            pSrcData_1 = pSrcData_1 + pPictureIn->nLineStride;
          }
          pDstData_1 = pPictureOut->pData0 + pPictureOut->nLineStride * pPictureOut->nHeight;
          pSrcData_1 = pPictureIn->pData0 + iVar6;
          for (i_1 = 0; i_1 < pPictureIn->nHeight / 2; i_1 = i_1 + 1) {
            memcpy(pDstData_1,pSrcData_1,(long)(pPictureIn->nWidth / 2));
            pDstData_1 = pDstData_1 + iVar3 / 2;
            pSrcData_1 = pSrcData_1 + pPictureIn->nLineStride / 2;
          }
          iVar5 = pPictureOut->nLineStride * pPictureOut->nHeight * 5;
          iVar4 = iVar5 + 3;
          if (-1 < iVar5) {
            iVar4 = iVar5;
          }
          pDstData_1 = pPictureOut->pData0 + (iVar4 >> 2);
          pSrcData_1 = pPictureIn->pData0 + (long)iVar6 + (long)nMemSizeC;
          for (i_1 = 0; i_1 < pPictureIn->nHeight / 2; i_1 = i_1 + 1) {
            memcpy(pDstData_1,pSrcData_1,(long)(pPictureIn->nWidth / 2));
            pDstData_1 = pDstData_1 + iVar3 / 2;
            pSrcData_1 = pSrcData_1 + pPictureIn->nLineStride / 2;
          }
        }
      }
      else {
        memcpy(pPictureOut->pData0,pPictureIn->pData0,(long)(nMemSizeC * 2 + iVar6));
      }
    }
    else {
      if (2 < iVar3 - 7U) goto LAB_00109a64;
      if (uVar2 == 7) {
        iVar4 = iVar6 * uVar1;
        iVar3 = iVar4 + 3;
        if (-1 < iVar4) {
          iVar3 = iVar4;
        }
        nMemSizeC = iVar3 >> 2;
      }
      else if (uVar2 == 8) {
        nMemSizeC = (int)(iVar6 * uVar1) / 2;
      }
      else {
        nMemSizeC = iVar6 * uVar1;
      }
      memcpy(pPictureOut->pData0,pPictureIn->pData0,
             (long)(int)(iVar6 * (pPictureIn->nHeight + 0x1fU & 0xffffffe0)));
      memcpy(pPictureOut->pData1,pPictureIn->pData1,(long)(nMemSizeC * 2));
    }
    iVar6 = 0;
  }
  return iVar6;
}

