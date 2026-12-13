// 功能：功能未能确认；可见对 SbmRequestStream、Vc1ReleaseBitStreamData 的调用。
// rea decompile_all
// name: Vc1RequestBitStreamData
// address: 0x10a124
// body: available
// range: 0x10a124-0x10a3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Vc1RequestBitStreamData(Vc1DecodeContext *pVc1Context,Vc1DecodeInfo *pVc1Dec)

{
  short sVar1;
  s8 sVar2;
  VideoStreamDataInfo *pDataInfo;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1DecodeContext *pVc1Context_local;
  VideoStreamDataInfo *newStreamData;
  s16 curReleaseStrmIdx;
  s16 curUpdateStrmIdx;
  
  pDataInfo = SbmRequestStream((pVc1Dec->vbvInfo).pSbm);
  if (pDataInfo == (VideoStreamDataInfo *)0x0) {
    Vc1ReleaseBitStreamData(pVc1Dec);
    sVar2 = '\x05';
  }
  else if (pDataInfo->bValid == 0) {
    SbmFlushStream((pVc1Dec->vbvInfo).pSbm,pDataInfo);
    pDataInfo->nLength = 0;
    sVar2 = '\x05';
  }
  else if (pDataInfo->nLength < 4) {
    SbmFlushStream((pVc1Dec->vbvInfo).pSbm,pDataInfo);
    pDataInfo->nLength = 0;
    sVar2 = '\x05';
  }
  else if (pDataInfo->bVideoInfoFlag == 1) {
    pDataInfo->bVideoInfoFlag = 0;
    SbmReturnStream((pVc1Dec->vbvInfo).pSbm,pDataInfo);
    Vc1FlushPictures(pVc1Context);
    while ((pVc1Dec->vbvInfo).curReleaseStrmIdx != (pVc1Dec->vbvInfo).curUpdateStrmIdx) {
      curReleaseStrmIdx = (pVc1Dec->vbvInfo).curReleaseStrmIdx + 1;
      if (curReleaseStrmIdx == 0x100) {
        curReleaseStrmIdx = 0;
      }
      if ((pVc1Dec->vbvInfo).vbvStreamData[(int)curReleaseStrmIdx] ==
          (VideoStreamDataInfo_conflict *)0x0) break;
      SbmFlushStream((pVc1Dec->vbvInfo).pSbm,
                     (VideoStreamDataInfo *)(pVc1Dec->vbvInfo).vbvStreamData[(int)curReleaseStrmIdx]
                    );
      (pVc1Dec->vbvInfo).vbvStreamData[(int)curReleaseStrmIdx] = (VideoStreamDataInfo_conflict *)0x0
      ;
      (pVc1Dec->vbvInfo).curReleaseStrmIdx = curReleaseStrmIdx;
    }
    sVar2 = '\x06';
  }
  else {
    sVar1 = (pVc1Dec->vbvInfo).curUpdateStrmIdx;
    if (sVar1 == -1) {
      (pVc1Dec->vbvInfo).readPtr = (u8 *)pDataInfo->pData;
    }
    if (pVc1Dec->video_bs_src < 2) {
      (pVc1Dec->vbvInfo).readPtr = (u8 *)pDataInfo->pData;
    }
    curUpdateStrmIdx = sVar1 + 1;
    if (curUpdateStrmIdx == 0x100) {
      curUpdateStrmIdx = 0;
    }
    (pVc1Dec->vbvInfo).vbvStreamData[(int)curUpdateStrmIdx] =
         (VideoStreamDataInfo_conflict *)pDataInfo;
    (pVc1Dec->vbvInfo).vbvTsDataPts[(int)curUpdateStrmIdx] = pDataInfo->nPts;
    (pVc1Dec->vbvInfo).curUpdateStrmIdx = curUpdateStrmIdx;
    (pVc1Dec->vbvInfo).vbvDataSize = (pVc1Dec->vbvInfo).vbvDataSize + pDataInfo->nLength;
    (pVc1Dec->vbvInfo).vbvDataPts = pDataInfo->nPts;
    (pVc1Dec->vbvInfo).intStrmLen = (pVc1Dec->vbvInfo).intStrmLen + pDataInfo->nLength;
    sVar2 = '\0';
  }
  return sVar2;
}

