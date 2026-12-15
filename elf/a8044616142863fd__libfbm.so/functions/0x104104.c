// 功能：功能未能确认；可见对 CdcMemPalloc、CdcMemFlushCache 的调用。
// rea decompile_all
// name: FbmAllocatePictureBuffer
// address: 0x104104
// body: available
// range: 0x104104-0x104d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 72eeb727039024156e4d0f838159d33fdbc8b1d46f0a8bcd347e971ac79ce97c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FbmAllocatePictureBuffer
              (Fbm *pFbm,VideoPicture *pPicture,int *nAlignValue,int nWidth,int nHeight)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  void *pvVar7;
  int nHeight_local;
  int nWidth_local;
  int *nAlignValue_local;
  VideoPicture *pPicture_local;
  Fbm *pFbm_local;
  int nNormalYuvBufSize;
  int nLower2BitBufSize;
  char *pMem;
  int nLineStride;
  int nHeight64Align;
  int nHeight32Align;
  int nHeight16Align;
  int ePixelFormat;
  int nTotalPicPhyBufSize;
  int nAfbcBufSize;
  int nMemSizeC;
  int nMemSizeY;
  
  uVar4 = pPicture->ePixelFormat;
  uVar2 = nHeight + 0xfU & 0xfffffff0;
  uVar3 = nHeight + 0x3fU & 0xffffffc0;
  pPicture->pData0 = (char *)0x0;
  pPicture->pData1 = (char *)0x0;
  pPicture->pData2 = (char *)0x0;
  pPicture->pData3 = (char *)0x0;
  if ((int)uVar4 < 10) {
    if ((int)uVar4 < 7) {
      if ((int)uVar4 < 1) {
LAB_00104c98:
        printf("%s: %s <%s:%u>: \x1b[40;31mpixel format incorrect, ePixelFormat=%d\x1b[0m\n",
               _cdc_calloc,"fbm.c","FbmAllocatePictureBuffer",0x688,(ulong)uVar4);
        return -1;
      }
      if (*nAlignValue == 0) {
        pPicture->nLineStride = nWidth + 0xfU & 0xfffffff0;
        pPicture->nWidth = pPicture->nLineStride;
        pPicture->nHeight = uVar2;
        nMemSizeY = pPicture->nWidth * pPicture->nHeight;
        *nAlignValue = 0x10;
      }
      else {
        pPicture->nLineStride = (*nAlignValue + nWidth) - 1U & -*nAlignValue;
        pPicture->nWidth = pPicture->nLineStride;
        pPicture->nHeight = (*nAlignValue + nHeight) - 1U & -*nAlignValue;
        nMemSizeY = pPicture->nWidth * pPicture->nHeight;
      }
      if ((((uVar4 == 1) || (uVar4 == 4)) || (uVar4 == 5)) || (uVar4 == 6)) {
        nMemSizeC = nMemSizeY >> 2;
      }
      else if (uVar4 == 2) {
        nMemSizeC = nMemSizeY >> 1;
      }
      else {
        nMemSizeC = nMemSizeY;
      }
      nAfbcBufSize = 0;
      iVar1 = nMemSizeY + nMemSizeC * 2;
      uVar2 = ((nWidth + 3 >> 2) + 0x1fU & 0xffffffe0) * nHeight * 3 >> 1;
      if (pPicture->b10BitPicFlag == 0) {
        if (pPicture->bEnableAfbcFlag == 1) {
          nAfbcBufSize = (nWidth + 0xf >> 4) * (nHeight + 0x13 >> 4) * 400 + 0x420;
          nTotalPicPhyBufSize = nAfbcBufSize;
        }
        else {
          nTotalPicPhyBufSize = iVar1;
        }
      }
      else if (pPicture->bEnableAfbcFlag == 1) {
        nAfbcBufSize = (nWidth + 0xf >> 4) * (nHeight + 0x13 >> 4) * 0x210 + 0x420;
        nTotalPicPhyBufSize = nAfbcBufSize + uVar2;
        printf("%s: %s <%s:%u>: TotalSize: %d(%0.2f MB),AfbcSize: %d(%0.2f MB),Low2Size: %d(%0.2f MB)\n"
               ,___gmon_start__,"fbm.c","FbmAllocatePictureBuffer",0x5d3,nTotalPicPhyBufSize,
               (double)(((float)nTotalPicPhyBufSize / 1024.0) / 1024.0),nAfbcBufSize,
               (double)(((float)nAfbcBufSize / 1024.0) / 1024.0),uVar2,
               (double)(((float)uVar2 / 1024.0) / 1024.0));
      }
      else {
        nTotalPicPhyBufSize = iVar1 + uVar2;
      }
      pcVar6 = CdcMemPalloc(pFbm->memops,nTotalPicPhyBufSize,pFbm->sVeops,pFbm->pVeOpsSelf);
      if (pcVar6 == (char *)0x0) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, require %d bytes for picture buffer.\x1b[0m\n"
               ,_cdc_calloc,"fbm.c","FbmAllocatePictureBuffer",0x5ec,
               (ulong)(uint)(nMemSizeC * 2 + nMemSizeY));
        return -1;
      }
      printf("%s: %s <%s:%u>: pPicture->bEnableAfbcFlag = %d\n",___gmon_start__,"fbm.c",
             "FbmAllocatePictureBuffer",0x5ef,pPicture->bEnableAfbcFlag);
      if (pPicture->bEnableAfbcFlag == 1) {
        memset(pcVar6,0,(long)nTotalPicPhyBufSize);
        CdcMemFlushCache(pFbm->memops,pcVar6,nTotalPicPhyBufSize);
      }
      if (pPicture->b10BitPicFlag == 0) {
        if (pPicture->bEnableAfbcFlag == 1) {
          pPicture->pData0 = pcVar6;
          pPicture->nAfbcSize = nAfbcBufSize;
        }
        else {
          pPicture->pData0 = pcVar6;
          pPicture->pData1 = pcVar6 + nMemSizeY;
          if (uVar4 == 5) {
            pPicture->pData2 = (char *)0x0;
          }
          else {
            pPicture->pData2 = pcVar6 + (long)nMemSizeY + (long)nMemSizeC;
          }
        }
      }
      else if (pPicture->bEnableAfbcFlag == 1) {
        pPicture->pData0 = pcVar6;
        pPicture->nLower2BitBufSize = uVar2;
        pPicture->nLower2BitBufOffset = nAfbcBufSize;
        pPicture->nLower2BitBufStride = (nWidth + 3 >> 2) + 0x1fU & 0xffffffe0;
        pPicture->nAfbcSize = nAfbcBufSize;
      }
      else {
        pPicture->pData0 = pcVar6;
        pPicture->pData1 = pcVar6 + nMemSizeY;
        pPicture->nLower2BitBufSize = uVar2;
        pPicture->nLower2BitBufOffset = iVar1;
        pPicture->nLower2BitBufStride = (nWidth + 3 >> 2) + 0x1fU & 0xffffffe0;
      }
      pPicture->pData3 = (char *)0x0;
      pPicture->nBufSize = nTotalPicPhyBufSize;
      pvVar7 = (void *)cdc_malloc(0x1000,"FbmAllocatePictureBuffer",0x61e);
      if (pvVar7 == (void *)0x0) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, require %d bytes for picture metadata buffer\x1b[0m\n"
               ,_cdc_calloc,"fbm.c","FbmAllocatePictureBuffer",0x621,0x1000);
        return -1;
      }
      pPicture->pMetaData = pvVar7;
    }
    else {
      *nAlignValue = 0x20;
      pPicture->nLineStride = nWidth + 0x1fU & 0xffffffe0;
      pPicture->nWidth = pPicture->nLineStride;
      pPicture->nHeight = nHeight + 0x1fU & 0xffffffe0;
      uVar2 = pPicture->nWidth + 0x3fU & 0xffffffc0;
      if (uVar4 == 7) {
        iVar5 = uVar2 * uVar3;
        iVar1 = iVar5 + 3;
        if (-1 < iVar5) {
          iVar1 = iVar5;
        }
        nMemSizeC = iVar1 >> 2;
      }
      else if (uVar4 == 8) {
        nMemSizeC = (int)(uVar2 * uVar3) / 2;
      }
      else {
        nMemSizeC = uVar2 * uVar3;
      }
      pcVar6 = CdcMemPalloc(pFbm->memops,uVar2 * uVar3,pFbm->sVeops,pFbm->pVeOpsSelf);
      if (pcVar6 == (char *)0x0) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, require %d bytes for picture buffer.\x1b[0m\n"
               ,_cdc_calloc,"fbm.c","FbmAllocatePictureBuffer",0x658,(ulong)(uVar2 * uVar3));
        return -1;
      }
      pPicture->pData0 = pcVar6;
      pcVar6 = CdcMemPalloc(pFbm->memops,nMemSizeC * 2,pFbm->sVeops,pFbm->pVeOpsSelf);
      if (pcVar6 == (char *)0x0) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, require %d bytes for picture buffer.\x1b[0m\n"
               ,_cdc_calloc,"fbm.c","FbmAllocatePictureBuffer",0x661,(ulong)(uint)(nMemSizeC * 2));
        CdcMemPfree(pFbm->memops,pPicture->pData0,pFbm->sVeops,pFbm->pVeOpsSelf);
        pPicture->pData0 = (char *)0x0;
        return -1;
      }
      pPicture->pData1 = pcVar6;
      pPicture->pData2 = (char *)0x0;
      pPicture->pData3 = (char *)0x0;
    }
  }
  else if ((int)uVar4 < 0xe) {
    iVar1 = pPicture->nWidth * 4;
    pPicture->nLineStride = iVar1;
    uVar2 = iVar1 * nHeight;
    pcVar6 = CdcMemPalloc(pFbm->memops,uVar2,pFbm->sVeops,pFbm->pVeOpsSelf);
    if (pcVar6 == (char *)0x0) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, require %d bytes for picture buffer.\x1b[0m\n"
             ,_cdc_calloc,"fbm.c","FbmAllocatePictureBuffer",0x67a,(ulong)uVar2);
      return -1;
    }
    memset(pcVar6,0xff,(long)(int)uVar2);
    CdcMemFlushCache(pFbm->memops,pcVar6,uVar2);
    pPicture->pData0 = pcVar6;
    pPicture->pData1 = (char *)0x0;
    pPicture->pData2 = (char *)0x0;
    pPicture->pData3 = (char *)0x0;
  }
  else {
    if (1 < uVar4 - 0x16) goto LAB_00104c98;
    if (*nAlignValue == 0) {
      pPicture->nLineStride = nWidth + 0xfU & 0xfffffff0;
      pPicture->nWidth = pPicture->nLineStride;
      pPicture->nHeight = uVar2;
      iVar1 = pPicture->nWidth * pPicture->nHeight;
      *nAlignValue = 0x10;
    }
    else {
      pPicture->nLineStride = (*nAlignValue + nWidth) - 1U & -*nAlignValue;
      pPicture->nWidth = pPicture->nLineStride;
      pPicture->nHeight = (*nAlignValue + nHeight) - 1U & -*nAlignValue;
      iVar1 = pPicture->nWidth * pPicture->nHeight;
    }
    nMemSizeY = iVar1 * 2;
    iVar1 = nMemSizeY >> 2;
    pcVar6 = CdcMemPalloc(pFbm->memops,iVar1 * 2 + nMemSizeY,pFbm->sVeops,pFbm->pVeOpsSelf);
    if (pcVar6 == (char *)0x0) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, require %d bytes for picture buffer.\x1b[0m\n"
             ,_cdc_calloc,"fbm.c","FbmAllocatePictureBuffer",0x58d,
             (ulong)(uint)(iVar1 * 2 + nMemSizeY));
      return -1;
    }
    pPicture->pData0 = pcVar6;
    pPicture->pData1 = pcVar6 + nMemSizeY;
    pPicture->pData2 = (char *)0x0;
    pPicture->nBufSize = iVar1 * 2 + nMemSizeY;
  }
  if (pPicture->pData0 != (char *)0x0) {
    pvVar7 = CdcMemGetPhysicAddress(pFbm->memops,pPicture->pData0);
    pPicture->phyYBufAddr = (size_addr)pvVar7;
  }
  if (pPicture->pData1 != (char *)0x0) {
    pvVar7 = CdcMemGetPhysicAddress(pFbm->memops,pPicture->pData1);
    pPicture->phyCBufAddr = (size_addr)pvVar7;
  }
  return 0;
}

