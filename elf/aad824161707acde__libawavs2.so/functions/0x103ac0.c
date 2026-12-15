// 功能：功能未能确认；可见对 SbmFlushStream、SbmRequestStream 的调用。
// rea decompile_all
// name: Avs2RequestOneFrameStream
// address: 0x103ac0
// body: available
// range: 0x103ac0-0x103c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2RequestOneFrameStream(Avs2Dec *avs2Dec,s32 bEndOfStream)

{
  int iVar1;
  s32 sVar2;
  FramePicInfo *pDataInfo;
  s32 bEndOfStream_local;
  Avs2Dec *avs2Dec_local;
  FramePicInfo *pFramePic;
  s32 nValidSize;
  VideoStreamDataInfo *pStream;
  
  while( true ) {
    if ((avs2Dec->pAvs2VbvInf).pVbvStreamData != (FramePicInfo *)0x0) {
      SbmFlushStream((avs2Dec->pAvs2VbvInf).pVbv,
                     (VideoStreamDataInfo *)(avs2Dec->pAvs2VbvInf).pVbvStreamData);
      (avs2Dec->pAvs2VbvInf).pVbvStreamData = (FramePicInfo *)0x0;
    }
    pDataInfo = (FramePicInfo *)SbmRequestStream((avs2Dec->pAvs2VbvInf).pVbv);
    if (pDataInfo == (FramePicInfo *)0x0) break;
    if (pDataInfo->bValidFlag != 0) {
      (avs2Dec->pAvs2VbvInf).pVbvStreamData = pDataInfo;
      if (pDataInfo->bVideoInfoFlag == 1) {
        pDataInfo->bVideoInfoFlag = 0;
        SbmReturnStream((avs2Dec->pAvs2VbvInf).pVbv,(VideoStreamDataInfo *)pDataInfo);
        (avs2Dec->pAvs2VbvInf).pVbvStreamData = (FramePicInfo *)0x0;
        Avs2FlushDelayedPictures(avs2Dec);
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: the_111,VDECODE_RESULT_RESOLUTION_CHANGE\n",_abort,"cedarc",
                 "Avs2RequestOneFrameStream",0x149);
        }
        sVar2 = 6;
      }
      else {
        (avs2Dec->pAvs2VbvInf).pReadPtr = (u8 *)pDataInfo->pDataStartAddr;
        (avs2Dec->pAvs2VbvInf).nValidDataSize = pDataInfo->nlength;
        (avs2Dec->pAvs2VbvInf).nValidDataPts = pDataInfo->nPts;
        (avs2Dec->pAvs2VbvInf).nCurDataIdx = '\0';
        sVar2 = 0;
      }
      return sVar2;
    }
    SbmFlushStream((avs2Dec->pAvs2VbvInf).pVbv,(VideoStreamDataInfo *)pDataInfo);
  }
  if (bEndOfStream != 1) {
    return 5;
  }
  iVar1 = SbmStreamDataSize((avs2Dec->pAvs2VbvInf).pVbv);
  if (iVar1 == 0) {
    Avs2FlushDelayedPictures(avs2Dec);
    return 5;
  }
  return 2;
}

