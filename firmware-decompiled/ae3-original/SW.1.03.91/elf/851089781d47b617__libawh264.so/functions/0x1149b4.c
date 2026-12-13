// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H264DecodePictureScanType
// address: 0x1149b4
// body: available
// range: 0x1149b4-0x114e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264DecodePictureScanType(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  u8 uVar1;
  u32 uVar2;
  s32 sVar3;
  void *pvVar4;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u32 nFrmNum;
  H264Dec *h264Dec;
  u32 nSliceType;
  u32 bFstMbInSlice;
  u32 nPpsId;
  u8 nPicStructure;
  
  pvVar4 = h264DecCtx->pH264Dec;
  (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  uVar2 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  if (9 < uVar2) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: the slice type is invalid\n\n",___gmon_start__,"cedarc",
             "H264DecodePictureScanType",0xa95);
    }
    return 0xfb;
  }
  if (4 < uVar2) {
    uVar2 = uVar2 - 5;
  }
  if (hCtx->bNeedFindIFrm == 1) {
    if ((*(char *)((long)pvVar4 + 0x30) == '\0') && (uVar2 != 2)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: need find the I frame to start decode,drop the stream!!!\n\n",
               ___gmon_start__,"cedarc","H264DecodePictureScanType",0xa9e);
      }
      return 0xfb;
    }
    if ((*(char *)((long)pvVar4 + 0x30) == '\x01') && (uVar2 != 0)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: need find the I frame to start decode,drop the stream!!!\n\n",
               ___gmon_start__,"cedarc","H264DecodePictureScanType",0xaa3);
      }
      return 0xfb;
    }
    hCtx->bNeedFindIFrm = 0;
  }
  uVar2 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  if (uVar2 < 0x100) {
    if (hCtx->pPpsBuffers[uVar2] == (H264PpsInfo *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: nPpsId=%d, hCtx->pPpsBuffers[nPpsId]=NULL\n\n",_abort,"cedarc",
               "H264DecodePictureScanType",0xab9,uVar2);
      }
      if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
        ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
      }
      sVar3 = 0xfb;
    }
    else {
      hCtx->pCurPps = hCtx->pPpsBuffers[uVar2];
      hCtx->pCurSps = hCtx->pSpsBuffers[hCtx->pCurPps->nSpsId];
      (*h264DecCtx->GetBits)(h264DecCtx,hCtx->pCurSps->nLog2MaxFrmNum);
      if (hCtx->pCurSps->bFrameMbsOnlyFlag == '\x01') {
        nPicStructure = '\x03';
      }
      else {
        uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
        if (uVar2 == 1) {
          uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
          nPicStructure = (char)uVar2 + '\x01';
        }
        else {
          nPicStructure = '\x03';
          hCtx->bMbAffFrame = (uint)hCtx->pCurSps->bMbAff;
        }
      }
      if (hCtx->bProgressice == 0xff) {
        if ((hCtx->pCurSps->bMbAff == '\0') && (nPicStructure == '\x03')) {
          uVar1 = '\x01';
        }
        else {
          uVar1 = '\0';
        }
        hCtx->bProgressice = uVar1;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: here3:hCtx->bProgressice=%d\n\n",___gmon_start__,"cedarc",
                 "H264DecodePictureScanType",0xadb,(uint)hCtx->bProgressice);
        }
      }
      sVar3 = 0xfa;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: the ppsId is %d, larger than 256\n\n",_abort,"cedarc",
             "H264DecodePictureScanType",0xaac,uVar2);
    }
    if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
      ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
    }
    sVar3 = 0xfb;
  }
  return sVar3;
}

