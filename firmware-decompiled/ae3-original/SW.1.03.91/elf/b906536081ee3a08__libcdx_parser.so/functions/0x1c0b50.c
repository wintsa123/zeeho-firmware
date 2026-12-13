// 功能：功能未能确认；可见对 FillReadBuffer、AACFindSyncWord 的调用。
// rea decompile_all
// name: GetFrame
// address: 0x1c0b50
// body: available
// range: 0x1c0b50-0x1c1167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c0ee4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GetFrame(AacParserImplS *impl)

{
  int iVar1;
  AacParserImplS *impl_local;
  ADTSHeaderT fhADTS;
  cdx_int32 nBytes;
  cdx_int32 nRead;
  cdx_uint8 *readPtr;
  cdx_int32 bytesLeft;
  cdx_int32 nSyncLen;
  cdx_int32 retVal;
  
  nSyncLen = 0;
  bytesLeft = impl->bytesLeft;
  readPtr = impl->readPtr;
  if (impl->ulformat == 1) {
    while( true ) {
      if ((bytesLeft < 0x1000) && (impl->eofReached == 0)) {
        iVar1 = FillReadBuffer(impl,impl->readBuf,impl->readPtr,impl->bytesLeft + 0x1000,
                               impl->bytesLeft);
        impl->bytesLeft = impl->bytesLeft + iVar1;
        impl->readPtr = impl->readBuf;
        bytesLeft = bytesLeft + iVar1;
        readPtr = impl->readPtr + nSyncLen;
        if (iVar1 != 0x1000) {
          impl->eofReached = 1;
        }
      }
      iVar1 = AACFindSyncWord(readPtr,bytesLeft);
      if (iVar1 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mAACFindSyncWord error\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","GetFrame",0x239);
        }
        return -1;
      }
      nSyncLen = nSyncLen + iVar1;
      fhADTS.nFrameLength =
           (readPtr[(long)iVar1 + 3] & 3) << 0xb | (uint)readPtr[(long)iVar1 + 4] << 3 |
           (uint)(readPtr[(long)iVar1 + 5] >> 5);
      if (((((readPtr[(long)iVar1 + 1] >> 1 & 3) == 0) &&
           ((readPtr[(long)iVar1 + 2] >> 2 & 0xf) < 0xc)) &&
          ((byte)((readPtr[(long)iVar1 + 2] & 1) << 2 | readPtr[(long)iVar1 + 3] >> 6) < 8)) &&
         (((uint)fhADTS.nFrameLength < 0x1001 && (fhADTS.nFrameLength <= bytesLeft - iVar1))))
      break;
      bytesLeft = (bytesLeft - iVar1) + -1;
      readPtr = readPtr + (long)iVar1 + 1;
      nSyncLen = nSyncLen + 1;
      if (0x1000 < nSyncLen) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: SyncWord :%d\n",_usleep,"awplayer","GetFrame",0x254,iVar1);
        }
        impl->readPtr = impl->readPtr + nSyncLen;
        impl->bytesLeft = impl->bytesLeft - nSyncLen;
        nSyncLen = 0;
      }
    }
  }
  else {
    while( true ) {
      if ((bytesLeft < 0x1000) && (impl->eofReached == 0)) {
        iVar1 = FillReadBuffer(impl,impl->readBuf,impl->readPtr,impl->bytesLeft + 0x1000,
                               impl->bytesLeft);
        impl->bytesLeft = impl->bytesLeft + iVar1;
        impl->readPtr = impl->readBuf;
        bytesLeft = bytesLeft + iVar1;
        readPtr = impl->readPtr + nSyncLen;
        if (iVar1 != 0x1000) {
          impl->eofReached = 1;
        }
      }
      iVar1 = AACFindSyncWord_LATM(readPtr,bytesLeft);
      if (iVar1 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mLATMFindSyncWord error\x1b[0m\n",_pthread_mutex_destroy
                 ,"awplayer","GetFrame",0x276);
        }
        return -1;
      }
      nSyncLen = nSyncLen + iVar1;
      fhADTS.nFrameLength = (readPtr[(long)iVar1 + 1] & 0x1f) << 8 | (uint)readPtr[(long)iVar1 + 2];
      if (((uint)fhADTS.nFrameLength < 0x1001) && (fhADTS.nFrameLength <= bytesLeft - iVar1)) break;
      readPtr = readPtr + (long)iVar1 + 2;
      bytesLeft = (bytesLeft - iVar1) + -2;
      nSyncLen = nSyncLen + 2;
      if (0x1000 < nSyncLen) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: SyncWord :%d\n",_usleep,"awplayer","GetFrame",0x287,iVar1);
        }
        impl->readPtr = impl->readPtr + nSyncLen;
        impl->bytesLeft = impl->bytesLeft - nSyncLen;
        nSyncLen = 0;
      }
    }
  }
  return fhADTS.nFrameLength + nSyncLen;
}

