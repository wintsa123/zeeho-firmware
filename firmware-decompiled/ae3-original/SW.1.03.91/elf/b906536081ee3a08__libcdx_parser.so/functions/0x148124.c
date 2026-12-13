// 功能：功能未能确认；可见对 ReleaseChunk、ReleaseStreamInfo 的调用。
// rea decompile_all
// name: AviReaderCloseFile
// address: 0x148124
// body: available
// range: 0x148124-0x14827b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 AviReaderCloseFile(AviFileInT *aviFile)

{
  AviFileInT *aviFile_local;
  cdx_int32 i;
  
  if (aviFile != (AviFileInT *)0x0) {
    if (aviFile->avih != (AviChunkT *)0x0) {
      ReleaseChunk(aviFile->avih);
      aviFile->avih = (AviChunkT *)0x0;
    }
    for (i = 0; i < 0xf; i = i + 1) {
      ReleaseStreamInfo(aviFile->sInfo[i]);
      aviFile->sInfo[i] = (AviStreamInfoT *)0x0;
    }
    if (aviFile->idx1Buf != (cdx_uint32 *)0x0) {
      free(aviFile->idx1Buf);
      aviFile->idx1Buf = (cdx_uint32 *)0x0;
    }
    if ((aviFile->readmode == READ_CHUNK_BY_INDEX) && (aviFile->idxStyle == USE_IDX1)) {
      DeinitialPsrIdx1TableReader(&aviFile->vidIdx1Reader);
      DeinitialPsrIdx1TableReader(&aviFile->audIdx1Reader);
    }
    else if ((aviFile->readmode == READ_CHUNK_BY_INDEX) && (aviFile->idxStyle == USE_INDX)) {
      DeinitialPsrIndxTableReader(&aviFile->vidIndxReader);
      DeinitialPsrIndxTableReader(&aviFile->audIndxReader);
    }
    if (aviFile->fp != (CdxStreamT *)0x0) {
      CdxStreamClose(aviFile->fp);
      aviFile->fp = (CdxStreamT *)0x0;
    }
  }
  return 0;
}

