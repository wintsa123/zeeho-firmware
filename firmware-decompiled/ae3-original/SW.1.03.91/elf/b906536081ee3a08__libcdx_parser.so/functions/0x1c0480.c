// 功能：功能未能确认；可见对 FillReadBuffer、AACFindSyncWord 的调用。
// rea decompile_all
// name: GetNextFrame
// address: 0x1c0480
// body: available
// range: 0x1c0480-0x1c0b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int GetNextFrame(AacParserImplS *impl)

{
  int iVar1;
  AacParserImplS *impl_local;
  ADTSHeaderT fhADTS;
  int nBytes;
  int nRead;
  int retVal;
  
  retVal = -1;
  if ((impl->bytesLeft < 0x1000) && (impl->eofReached == 0)) {
    iVar1 = FillReadBuffer(impl,impl->readBuf,impl->readPtr,impl->bytesLeft + 0x1000,impl->bytesLeft
                          );
    impl->bytesLeft = impl->bytesLeft + iVar1;
    impl->readPtr = impl->readBuf;
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 != 0x1000) {
      impl->eofReached = 1;
    }
  }
  if (impl->ulformat == 1) {
    iVar1 = AACFindSyncWord(impl->readPtr,impl->bytesLeft);
    if (iVar1 < 0) {
      return -1;
    }
    impl->readPtr = impl->readPtr + iVar1;
    impl->bytesLeft = impl->bytesLeft - iVar1;
    fhADTS.nFrameLength =
         (impl->readPtr[3] & 3) << 0xb | (uint)impl->readPtr[4] << 3 | (uint)(impl->readPtr[5] >> 5)
    ;
    if ((0x1000 < (uint)fhADTS.nFrameLength) || (impl->bytesLeft < fhADTS.nFrameLength)) {
      fhADTS.nFrameLength = 1;
    }
    impl->readPtr = impl->readPtr + fhADTS.nFrameLength;
    impl->bytesLeft = impl->bytesLeft - fhADTS.nFrameLength;
    while (retVal < 0) {
      retVal = 0;
      if ((impl->bytesLeft < 0x1000) && (impl->eofReached == 0)) {
        iVar1 = FillReadBuffer(impl,impl->readBuf,impl->readPtr,impl->bytesLeft + 0x1000,
                               impl->bytesLeft);
        impl->bytesLeft = impl->bytesLeft + iVar1;
        impl->readPtr = impl->readBuf;
        if (iVar1 == 0) {
          return 0;
        }
        if (iVar1 != 0x1000) {
          impl->eofReached = 1;
        }
      }
      iVar1 = AACFindSyncWord(impl->readPtr,impl->bytesLeft);
      if (iVar1 < 0) {
        return -1;
      }
      impl->readPtr = impl->readPtr + iVar1;
      impl->bytesLeft = impl->bytesLeft - iVar1;
      if ((((impl->readPtr[1] >> 1 & 3) != 0) || (0xb < (impl->readPtr[2] >> 2 & 0xf))) ||
         (7 < (byte)((impl->readPtr[2] & 1) << 2 | impl->readPtr[3] >> 6))) {
        impl->bytesLeft = impl->bytesLeft + -1;
        impl->readPtr = impl->readPtr + 1;
        retVal = -1;
      }
    }
  }
  else {
    iVar1 = AACFindSyncWord_LATM(impl->readPtr,impl->bytesLeft);
    if (iVar1 < 0) {
      return -1;
    }
    impl->readPtr = impl->readPtr + iVar1;
    impl->bytesLeft = impl->bytesLeft - iVar1;
    fhADTS.nFrameLength = (impl->readPtr[1] & 0x1f) << 8 | (uint)impl->readPtr[2];
    if ((0x1000 < (uint)fhADTS.nFrameLength) || (impl->bytesLeft < fhADTS.nFrameLength)) {
      fhADTS.nFrameLength = 0;
    }
    impl->readPtr = impl->readPtr + (fhADTS.nFrameLength + 3);
    impl->bytesLeft = impl->bytesLeft - (fhADTS.nFrameLength + 3);
    while (retVal < 0) {
      retVal = 0;
      if ((impl->bytesLeft < 0x1000) && (impl->eofReached == 0)) {
        iVar1 = FillReadBuffer(impl,impl->readBuf,impl->readPtr,impl->bytesLeft + 0x1000,
                               impl->bytesLeft);
        impl->bytesLeft = impl->bytesLeft + iVar1;
        impl->readPtr = impl->readBuf;
        if (iVar1 == 0) {
          return 0;
        }
        if (iVar1 != 0x1000) {
          impl->eofReached = 1;
        }
      }
      iVar1 = AACFindSyncWord_LATM(impl->readPtr,impl->bytesLeft);
      if (iVar1 < 0) {
        return -1;
      }
      impl->readPtr = impl->readPtr + iVar1;
      impl->bytesLeft = impl->bytesLeft - iVar1;
    }
  }
  return 0;
}

