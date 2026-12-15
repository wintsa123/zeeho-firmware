// 功能：功能未能确认；可见对 CdcMemFlushCache 的调用。
// rea decompile_all
// name: transformPictureMb32ToRGB
// address: 0x1024d4
// body: available
// range: 0x1024d4-0x102ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b45a58eb1b4fdcc2453929b6c17b834489569fe75d64bce8e650ff0a0dae966a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t transformPictureMb32ToRGB(ScMemOpsS *memOps,VideoPicture *pPicture,XVideoFrame *pVideoFrame)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int32_t iVar14;
  int iVar15;
  void *__ptr;
  uint8_t *puVar16;
  char *pcVar17;
  char *pcVar18;
  undefined1 uVar19;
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
  int32_t uvPos;
  int32_t yPos;
  int32_t nMbHeight;
  int32_t nMbWidth;
  uint8_t *pSrcVU;
  uint8_t *pSrcY;
  ushort *pDst;
  int32_t pos;
  int32_t nHMb;
  int32_t nVMb;
  int32_t y;
  int32_t x;
  
  __ptr = malloc(0x32e);
  if (__ptr == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not allocate memory for the clip table, quit.\x1b[0m\n"
             ,_VideoStreamFrameNum,"awplayer","transformPictureMb32ToRGB",0x148);
    }
    iVar14 = -1;
  }
  else {
    for (x = -0x116; x < 0x218; x = x + 1) {
      if (x < 0) {
        uVar19 = 0;
      }
      else {
        iVar14 = x;
        if (0xff < x) {
          iVar14 = 0xff;
        }
        uVar19 = (undefined1)iVar14;
      }
      *(undefined1 *)((long)__ptr + (long)(x + 0x116)) = uVar19;
    }
    CdcMemFlushCache(memOps,pPicture->pData0,pPicture->nWidth * pPicture->nHeight);
    CdcMemFlushCache(memOps,pPicture->pData1,(pPicture->nHeight * pPicture->nHeight) / 2);
    puVar16 = pVideoFrame->mData;
    pcVar17 = pPicture->pData0;
    pcVar18 = pPicture->pData1;
    iVar7 = pPicture->nWidth;
    iVar2 = iVar7 + 0x1f;
    if (-1 < iVar7) {
      iVar2 = iVar7;
    }
    iVar2 = iVar2 >> 5;
    iVar8 = pPicture->nHeight;
    iVar7 = iVar8 + 0x1f;
    if (-1 < iVar8) {
      iVar7 = iVar8;
    }
    for (nVMb = 0; nVMb < iVar7 >> 5; nVMb = nVMb + 1) {
      for (nHMb = 0; nHMb < iVar2; nHMb = nHMb + 1) {
        pos = (pPicture->nWidth * nVMb + nHMb) * 0x20;
        for (y = 0; y < 0x20; y = y + 1) {
          iVar8 = ((nVMb * iVar2 + nHMb) * 0x20 + y) * 0x20;
          uVar3 = -(nVMb & 1U);
          if (-1 < nVMb) {
            uVar3 = nVMb & 1U;
          }
          if (uVar3 == 1) {
            iVar15 = 0x200;
          }
          else {
            iVar15 = 0;
          }
          iVar15 = iVar15 + (((nVMb / 2) * iVar2 + nHMb) * 0x20 + y / 2) * 0x20;
          for (x = 0; x < 0x20; x = x + 2) {
            iVar12 = (byte)pcVar18[iVar15 + x] - 0x80;
            iVar13 = (byte)pcVar18[(long)(iVar15 + x) + 1] - 0x80;
            iVar9 = iVar12 * 0x205;
            iVar12 = iVar12 * -100;
            iVar10 = iVar13 * -0xd0;
            iVar13 = iVar13 * 0x199;
            iVar11 = ((byte)pcVar17[iVar8 + x] - 0x10) * 0x12a;
            iVar1 = iVar11 + iVar9;
            iVar4 = iVar1 + 0xff;
            if (-1 < iVar1) {
              iVar4 = iVar1;
            }
            iVar1 = iVar11 + iVar10 + iVar12;
            iVar5 = iVar1 + 0xff;
            if (-1 < iVar1) {
              iVar5 = iVar1;
            }
            iVar11 = iVar11 + iVar13;
            iVar1 = iVar11 + 0xff;
            if (-1 < iVar11) {
              iVar1 = iVar11;
            }
            iVar11 = ((byte)pcVar17[(long)(iVar8 + x) + 1] - 0x10) * 0x12a;
            iVar9 = iVar11 + iVar9;
            iVar6 = iVar9 + 0xff;
            if (-1 < iVar9) {
              iVar6 = iVar9;
            }
            iVar12 = iVar11 + iVar10 + iVar12;
            iVar9 = iVar12 + 0xff;
            if (-1 < iVar12) {
              iVar9 = iVar12;
            }
            iVar11 = iVar11 + iVar13;
            iVar12 = iVar11 + 0xff;
            if (-1 < iVar11) {
              iVar12 = iVar11;
            }
            *(uint *)(puVar16 + (long)pos * 2) =
                 ((uint)(*(byte *)((long)__ptr + (long)(iVar12 >> 8) + 0x116) >> 3) << 0xb |
                  (uint)(*(byte *)((long)__ptr + (long)(iVar9 >> 8) + 0x116) >> 2) << 5 |
                 (uint)(*(byte *)((long)__ptr + (long)(iVar6 >> 8) + 0x116) >> 3)) << 0x10 |
                 (uint)(*(byte *)((long)__ptr + (long)(iVar1 >> 8) + 0x116) >> 3) << 0xb |
                 (uint)(*(byte *)((long)__ptr + (long)(iVar5 >> 8) + 0x116) >> 2) << 5 |
                 (uint)(*(byte *)((long)__ptr + (long)(iVar4 >> 8) + 0x116) >> 3);
            pos = pos + 2;
          }
          pos = pos + (iVar2 + -1) * 0x20;
        }
      }
    }
    puVar16 = pVideoFrame->mData;
    for (y = 0; y < pPicture->nTopOffset; y = y + 1) {
      memset(puVar16 + (ulong)(pVideoFrame->mWidth * y) * 2,0,(ulong)(pVideoFrame->mWidth * 2));
    }
    for (y = pPicture->nBottomOffset; y < (int)pVideoFrame->mHeight; y = y + 1) {
      memset(puVar16 + (ulong)(pVideoFrame->mWidth * y) * 2,0,(ulong)(pVideoFrame->mWidth * 2));
    }
    for (y = pPicture->nTopOffset; y < pPicture->nBottomOffset; y = y + 1) {
      memset(puVar16 + (ulong)(pVideoFrame->mWidth * y) * 2,0,(long)(pPicture->nLeftOffset * 2));
      memset(puVar16 + ((ulong)(pVideoFrame->mWidth * y) + (long)pPicture->nRightOffset) * 2,0,
             (ulong)((pVideoFrame->mWidth - pPicture->nRightOffset) * 2));
    }
    free(__ptr);
    iVar14 = 0;
  }
  return iVar14;
}

