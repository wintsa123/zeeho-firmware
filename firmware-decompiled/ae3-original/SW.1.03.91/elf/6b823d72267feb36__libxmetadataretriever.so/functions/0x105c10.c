// 功能：功能未能确认；可见对 CdcMemFlushCache 的调用。
// rea decompile_all
// name: transformPicture
// address: 0x105c10
// body: available
// range: 0x105c10-0x1063c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b45a58eb1b4fdcc2453929b6c17b834489569fe75d64bce8e650ff0a0dae966a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t transformPicture(ScMemOpsS *memOps,VideoPicture *pPicture,XVideoFrame *pVideoFrame)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int32_t iVar10;
  void *__ptr;
  undefined1 uVar11;
  XVideoFrame *pVideoFrame_local;
  VideoPicture *pPicture_local;
  ScMemOpsS *memOps_local;
  uint32_t rgb2;
  uint32_t rgb1;
  int32_t r2;
  int32_t g2;
  int32_t b2;
  int32_t tmp2;
  int32_t r1;
  int32_t g1;
  int32_t b1;
  int32_t tmp1;
  int32_t v_r;
  int32_t v_g;
  int32_t u_g;
  int32_t u_b;
  int32_t v;
  int32_t u;
  int32_t y2;
  int32_t y1;
  uint8_t *pClip;
  uint8_t *pClipTable;
  int32_t x;
  int32_t y;
  uint8_t *pSrcV;
  uint8_t *pSrcU;
  uint8_t *pSrcY;
  ushort *pDst;
  
  if ((pPicture->ePixelFormat == 4) || (pPicture->ePixelFormat == 1)) {
    __ptr = malloc(0x32e);
    if (__ptr == (void *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan not allocate memory for the clip table, quit.\x1b[0m\n"
               ,_VideoStreamFrameNum,"awplayer","transformPicture",0x70e);
      }
      iVar10 = -1;
    }
    else {
      for (x = -0x116; x < 0x218; x = x + 1) {
        if (x < 0) {
          uVar11 = 0;
        }
        else {
          iVar10 = x;
          if (0xff < x) {
            iVar10 = 0xff;
          }
          uVar11 = (undefined1)iVar10;
        }
        *(undefined1 *)((long)__ptr + (long)(x + 0x116)) = uVar11;
      }
      CdcMemFlushCache(memOps,pPicture->pData0,pPicture->nLineStride * pPicture->nHeight);
      iVar5 = pPicture->nLineStride * pPicture->nHeight;
      iVar1 = iVar5 + 3;
      if (-1 < iVar5) {
        iVar1 = iVar5;
      }
      CdcMemFlushCache(memOps,pPicture->pData1,iVar1 >> 2);
      iVar5 = pPicture->nLineStride * pPicture->nHeight;
      iVar1 = iVar5 + 3;
      if (-1 < iVar5) {
        iVar1 = iVar5;
      }
      CdcMemFlushCache(memOps,pPicture->pData2,iVar1 >> 2);
      pDst = (ushort *)pVideoFrame->mData;
      pSrcY = (uint8_t *)
              (pPicture->pData0 +
              (long)(pPicture->nTopOffset * pPicture->nLineStride) + (long)pPicture->nLeftOffset);
      if (pPicture->ePixelFormat == 4) {
        pSrcV = (uint8_t *)
                (pPicture->pData1 +
                (long)((pPicture->nTopOffset / 2) * (pPicture->nLineStride / 2)) +
                (long)(pPicture->nLeftOffset / 2));
        pSrcU = (uint8_t *)
                (pPicture->pData2 +
                (long)((pPicture->nTopOffset / 2) * (pPicture->nLineStride / 2)) +
                (long)(pPicture->nLeftOffset / 2));
      }
      else {
        pSrcU = (uint8_t *)
                (pPicture->pData1 +
                (long)((pPicture->nTopOffset / 2) * (pPicture->nLineStride / 2)) +
                (long)(pPicture->nLeftOffset / 2));
        pSrcV = (uint8_t *)
                (pPicture->pData2 +
                (long)((pPicture->nTopOffset / 2) * (pPicture->nLineStride / 2)) +
                (long)(pPicture->nLeftOffset / 2));
      }
      for (y = 0; y < (int)pVideoFrame->mHeight; y = y + 1) {
        for (x = 0; x < (int)pVideoFrame->mWidth; x = x + 2) {
          iVar6 = (pSrcU[x / 2] - 0x80) * 0x205;
          iVar7 = (pSrcU[x / 2] - 0x80) * -100;
          iVar8 = (pSrcV[x / 2] - 0x80) * -0xd0;
          iVar9 = (pSrcV[x / 2] - 0x80) * 0x199;
          iVar5 = (pSrcY[x] - 0x10) * 0x12a;
          iVar1 = iVar5 + iVar6;
          iVar2 = iVar1 + 0xff;
          if (-1 < iVar1) {
            iVar2 = iVar1;
          }
          iVar1 = iVar5 + iVar8 + iVar7;
          iVar3 = iVar1 + 0xff;
          if (-1 < iVar1) {
            iVar3 = iVar1;
          }
          iVar5 = iVar5 + iVar9;
          iVar1 = iVar5 + 0xff;
          if (-1 < iVar5) {
            iVar1 = iVar5;
          }
          iVar5 = (pSrcY[(long)x + 1] - 0x10) * 0x12a;
          iVar6 = iVar5 + iVar6;
          iVar4 = iVar6 + 0xff;
          if (-1 < iVar6) {
            iVar4 = iVar6;
          }
          iVar7 = iVar5 + iVar8 + iVar7;
          iVar6 = iVar7 + 0xff;
          if (-1 < iVar7) {
            iVar6 = iVar7;
          }
          iVar5 = iVar5 + iVar9;
          iVar7 = iVar5 + 0xff;
          if (-1 < iVar5) {
            iVar7 = iVar5;
          }
          *(uint *)(pDst + x) =
               ((uint)(*(byte *)((long)__ptr + (long)(iVar7 >> 8) + 0x116) >> 3) << 0xb |
                (uint)(*(byte *)((long)__ptr + (long)(iVar6 >> 8) + 0x116) >> 2) << 5 |
               (uint)(*(byte *)((long)__ptr + (long)(iVar4 >> 8) + 0x116) >> 3)) << 0x10 |
               (uint)(*(byte *)((long)__ptr + (long)(iVar1 >> 8) + 0x116) >> 3) << 0xb |
               (uint)(*(byte *)((long)__ptr + (long)(iVar3 >> 8) + 0x116) >> 2) << 5 |
               (uint)(*(byte *)((long)__ptr + (long)(iVar2 >> 8) + 0x116) >> 3);
        }
        pSrcY = pSrcY + pPicture->nLineStride;
        if ((y & 1U) != 0) {
          pSrcU = pSrcU + pPicture->nLineStride / 2;
          pSrcV = pSrcV + pPicture->nLineStride / 2;
        }
        pDst = pDst + pVideoFrame->mWidth;
      }
      free(__ptr);
      iVar10 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31msource pixel format is not YV12, quit.\x1b[0m\n",
             _VideoStreamFrameNum,"awplayer","transformPicture",0x706);
    }
    iVar10 = -1;
  }
  return iVar10;
}

