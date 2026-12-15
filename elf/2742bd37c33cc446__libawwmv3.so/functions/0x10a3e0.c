// 功能：功能未能确认；可见对 SbmFlushStream 的调用。
// rea decompile_all
// name: Vc1ReleaseBitStreamData
// address: 0x10a3e0
// body: available
// range: 0x10a3e0-0x10a523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Vc1ReleaseBitStreamData(Vc1DecodeInfo *pVc1Dec)

{
  u32 uVar1;
  Vc1DecodeInfo *pVc1Dec_local;
  s32 remainLen;
  s16 curReleaseStrmIdx;
  
  while( true ) {
    if ((pVc1Dec->vbvInfo).curReleaseStrmIdx == (pVc1Dec->vbvInfo).curUpdateStrmIdx) {
      return '\0';
    }
    curReleaseStrmIdx = (pVc1Dec->vbvInfo).curReleaseStrmIdx + 1;
    if (curReleaseStrmIdx == 0x100) {
      curReleaseStrmIdx = 0;
    }
    if ((pVc1Dec->vbvInfo).vbvStreamData[(int)curReleaseStrmIdx] ==
        (VideoStreamDataInfo_conflict *)0x0) break;
    uVar1 = (pVc1Dec->vbvInfo).intStrmLen -
            (pVc1Dec->vbvInfo).vbvStreamData[(int)curReleaseStrmIdx]->nLength;
    if ((int)uVar1 < (pVc1Dec->vbvInfo).vbvDataSize) {
      return '\0';
    }
    SbmFlushStream((pVc1Dec->vbvInfo).pSbm,
                   (VideoStreamDataInfo *)(pVc1Dec->vbvInfo).vbvStreamData[(int)curReleaseStrmIdx]);
    (pVc1Dec->vbvInfo).intStrmLen = uVar1;
    (pVc1Dec->vbvInfo).vbvStreamData[(int)curReleaseStrmIdx] = (VideoStreamDataInfo_conflict *)0x0;
    (pVc1Dec->vbvInfo).curReleaseStrmIdx = curReleaseStrmIdx;
  }
  return '\0';
}

