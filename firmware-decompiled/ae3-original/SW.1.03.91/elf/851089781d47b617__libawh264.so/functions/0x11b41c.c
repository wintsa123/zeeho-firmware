// 功能：功能未能确认；可见对 SbmRequestStream、memcpy 的调用。
// rea decompile_all
// name: H264DetectIsFullFrame
// address: 0x11b41c
// body: available
// range: 0x11b41c-0x11b7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u8 H264DetectIsFullFrame(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  uint uVar1;
  int iVar2;
  FramePicInfo *pFVar3;
  u8 *buffer_00;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u8 buffer [32];
  FramePicInfo *pFrameStream [32];
  u32 sliceLen;
  u8 *pDataStartAddr;
  u32 remainData;
  u8 newType;
  FramePicInfo *pFramePic;
  int nNaluType;
  s32 lastMbInslice;
  u8 ret;
  s32 nFstMbInSlice;
  s32 i;
  
  nFstMbInSlice = -1;
  memset(pFrameStream,0,0x100);
  ret = '\0';
  lastMbInslice = -1;
  if (((h264DecCtx->vconfig).bIsTvStream == 1) ||
     (((h264DecCtx->vconfig).commonConfigFlag & IS_MIRACAST_STREAM) != 0)) {
    ret = '\x01';
  }
  else if (((h264DecCtx->vconfig).bSecureosEn == 1) ||
          ((h264DecCtx->videoStreamInfo).bIs3DStream == 1)) {
    ret = '\x01';
  }
  else {
    for (i = 0; i < 0x20; i = i + 1) {
      pFVar3 = (FramePicInfo *)SbmRequestStream((hCtx->vbvInfo).vbv);
      if (pFVar3 == (FramePicInfo *)0x0) {
        ret = hCtx->bEndOfStream == 1;
        break;
      }
      pFrameStream[i] = pFVar3;
      if (pFVar3->pNaluInfoList->pDataBuf != (char *)0x0) {
        iVar2 = pFVar3->pNaluInfoList->nType;
        buffer_00 = (u8 *)pFVar3->pNaluInfoList->pDataBuf;
        if (iVar2 == 5) {
LAB_0011b5ac:
          if ((hCtx->vbvInfo).pVbvBufEnd < buffer_00 + (uint)pFVar3->pNaluInfoList->nDataSize) {
            if ((hCtx->vbvInfo).pVbvBufEnd < buffer_00 + 8) {
              uVar1 = ((int)(hCtx->vbvInfo).pVbvBufEnd - (int)buffer_00) + 1;
              memcpy(buffer,buffer_00,(ulong)uVar1);
              memcpy(buffer + uVar1,(hCtx->vbvInfo).pVbvBuf,(ulong)(8 - uVar1));
              H264InitGetBitsSw(h264DecCtx,buffer,0x40);
            }
            else {
              H264InitGetBitsSw(h264DecCtx,buffer_00,0x40);
            }
          }
          else {
            H264InitGetBitsSw(h264DecCtx,buffer_00,0x40);
          }
          H264GetBitsSw(h264DecCtx,8);
          nFstMbInSlice = H264GetUeGolombSw(h264DecCtx);
          if (nFstMbInSlice <= lastMbInslice) {
            ret = '\x01';
          }
        }
        else if (iVar2 < 6) {
          if (iVar2 - 1U < 2) goto LAB_0011b5ac;
        }
        else if ((iVar2 - 7U < 2) && (lastMbInslice != -1)) {
          ret = '\x01';
        }
        if (ret == '\x01') break;
        if (lastMbInslice == -1) {
          lastMbInslice = nFstMbInSlice;
        }
      }
    }
    if (0x1f < i) {
      i = 0x1f;
      ret = '\x01';
    }
    for (; -1 < i; i = i + -1) {
      if (pFrameStream[i] != (FramePicInfo *)0x0) {
        SbmReturnStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)pFrameStream[i]);
      }
    }
  }
  return ret;
}

