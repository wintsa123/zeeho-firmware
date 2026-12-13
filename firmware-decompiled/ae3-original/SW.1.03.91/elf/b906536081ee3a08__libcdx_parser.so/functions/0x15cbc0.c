// 功能：更新 PCR。
// rea decompile_all
// name: updatePCR
// address: 0x15cbc0
// body: available
// range: 0x15cbc0-0x15ce0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updatePCR(TSParser *TSParser,cdx_uint64 PCR,size_t byteOffsetFromStart)

{
  cdx_int64 cVar1;
  ulong uVar2;
  size_t sVar3;
  size_t byteOffsetFromStart_local;
  cdx_uint64 PCR_local;
  TSParser *TSParser_local;
  cdx_uint64 delta;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: PCR 0x%016llx @ %d\n",_pthread_join,"awplayer","updatePCR",0x249,PCR,
           (int)byteOffsetFromStart);
  }
  if (TSParser->mNumPCRs == 2) {
    TSParser->mPCR[0] = TSParser->mPCR[1];
    TSParser->mPCRBytes[0] = TSParser->mPCRBytes[1];
    TSParser->mSystemTimeUs[0] = TSParser->mSystemTimeUs[1];
    TSParser->mNumPCRs = 1;
  }
  TSParser->mPCR[TSParser->mNumPCRs] = PCR;
  TSParser->mPCRBytes[TSParser->mNumPCRs] = byteOffsetFromStart;
  sVar3 = TSParser->mNumPCRs;
  cVar1 = CdxGetNowUs();
  TSParser->mSystemTimeUs[sVar3] = cVar1;
  TSParser->mNumPCRs = TSParser->mNumPCRs + 1;
  if ((TSParser->mNumPCRs == 2) && (uVar2 = TSParser->mPCR[1] - TSParser->mPCR[0], uVar2 != 0)) {
    TSParser->dynamicRate =
         (long)(((double)(TSParser->mPCRBytes[1] - TSParser->mPCRBytes[0]) * 27000000.0) /
               (double)uVar2);
    TSParser->accumulatedDeltaPCR = TSParser->accumulatedDeltaPCR + uVar2;
    TSParser->overallRate =
         (long)(((double)TSParser->mPCRBytes[1] * 27000000.0) /
               (double)TSParser->accumulatedDeltaPCR);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: dynamicRate = %llu, overallRate = %llu bytes/sec\n",_pthread_join,
             "awplayer","updatePCR",0x265,TSParser->dynamicRate,TSParser->overallRate);
    }
  }
  return;
}

