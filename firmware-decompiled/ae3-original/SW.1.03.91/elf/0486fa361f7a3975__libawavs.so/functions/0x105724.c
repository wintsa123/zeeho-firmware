// 功能：功能未能确认；可见对 SbmFlushStream 的调用。
// rea decompile_all
// name: AvsDecodeSetSbmBuf
// address: 0x105724
// body: available
// range: 0x105724-0x10586b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AvsDecodeSetSbmBuf(u8 *pSbmBase,u32 nSbmSize,AvsDecodeInfo *pAvsDec)

{
  AvsDecodeInfo *pAvsDec_local;
  u32 nSbmSize_local;
  u8 *pSbmBase_local;
  u32 i;
  
  (pAvsDec->sbmInfo).pSbmBuf = pSbmBase;
  (pAvsDec->sbmInfo).nSbmBufSize = nSbmSize;
  (pAvsDec->sbmInfo).pSbmBufEnd = (pAvsDec->sbmInfo).pSbmBuf + ((ulong)nSbmSize - 1);
  (pAvsDec->sbmInfo).nSbmDataSize = 0;
  (pAvsDec->sbmInfo).nSbmDataSize_for_nextstartcode = 0;
  (pAvsDec->sbmInfo).pReadPtr = pSbmBase;
  (pAvsDec->sbmInfo).oldpReadPtr = pSbmBase;
  for (i = 0; i < 0x400; i = i + 1) {
    if ((pAvsDec->sbmInfo).vbvStreamData[i] != (VideoStreamDataInfo *)0x0) {
      SbmFlushStream((pAvsDec->sbmInfo).pSbm,(pAvsDec->sbmInfo).vbvStreamData[i]);
      (pAvsDec->sbmInfo).vbvStreamData[i]->nLength = 0;
    }
    (pAvsDec->sbmInfo).vbvStreamData[i] = (VideoStreamDataInfo *)0x0;
  }
  (pAvsDec->sbmInfo).nCurReleaseStrmIdx = -1;
  (pAvsDec->sbmInfo).nCurUpdateStrmIdx = -1;
  (pAvsDec->sbmInfo).nStrmLen = 0;
  return;
}

