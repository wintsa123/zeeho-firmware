// 功能：功能未能确认；可见对 sw_SearchStartcode、memcpy 的调用。
// rea decompile_all
// name: H264SwSearchStartcode
// address: 0x122000
// body: available
// range: 0x122000-0x12227b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u8 H264SwSearchStartcode(H264Context *hCtx,s32 nSearchSize)

{
  bool bVar1;
  uint nSearchSize_00;
  s32 nSearchSize_local;
  H264Context *hCtx_local;
  u8 aCoverData [4];
  u32 nRemainDataSize;
  u8 bSearchBack;
  u8 bSearchFlag;
  
  bSearchFlag = '\0';
  aCoverData[0] = '\0';
  aCoverData[1] = '\0';
  aCoverData[2] = '\0';
  aCoverData[3] = '\0';
  if ((hCtx->vbvInfo).pVbvBufEnd < (hCtx->vbvInfo).pReadPtr + nSearchSize) {
    nSearchSize_00 = ((int)(hCtx->vbvInfo).pVbvBufEnd - (int)(hCtx->vbvInfo).pReadPtr) + 1;
    bVar1 = 2 < nSearchSize_00;
    if (bVar1) {
      bSearchFlag = sw_SearchStartcode(hCtx,(hCtx->vbvInfo).pReadPtr,nSearchSize_00);
    }
    if (bSearchFlag == '\0') {
      if (bVar1) {
        aCoverData._2_2_ = *(undefined2 *)(hCtx->vbvInfo).pVbvBuf;
        aCoverData._0_2_ = *(undefined2 *)((hCtx->vbvInfo).pVbvBufEnd + -1);
        (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pVbvBufEnd + -1;
        (hCtx->vbvInfo).nVbvDataSize = ((hCtx->vbvInfo).nVbvDataSize - nSearchSize_00) + 2;
      }
      else {
        memcpy(aCoverData,(hCtx->vbvInfo).pReadPtr,(ulong)nSearchSize_00);
        memcpy(aCoverData + nSearchSize_00,(hCtx->vbvInfo).pVbvBuf,(ulong)(4 - nSearchSize_00));
      }
      bSearchFlag = sw_SearchStartcode(hCtx,aCoverData,4);
    }
    if (bSearchFlag == '\0') {
      if (bVar1) {
        (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize + -2;
      }
      else {
        (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize - nSearchSize_00;
      }
      (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pVbvBuf;
      bSearchFlag = sw_SearchStartcode(hCtx,(hCtx->vbvInfo).pReadPtr,nSearchSize - nSearchSize_00);
    }
  }
  else {
    bSearchFlag = sw_SearchStartcode(hCtx,(hCtx->vbvInfo).pReadPtr,nSearchSize);
  }
  return bSearchFlag;
}

