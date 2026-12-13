// 功能：功能未能确认；可见对 Mpeg2GetDecodeBitOffset、Mpeg2SbmUpdateReadPointer 的调用。
// rea decompile_all
// name: Mpeg2UpdateSbmBuffer
// address: 0x10980c
// body: available
// range: 0x10980c-0x109a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mpeg2UpdateSbmBuffer(Mpeg2DecodeInfo *pMpeg2Dec,u8 uInrCode)

{
  u8 *puVar1;
  u8 uInrCode_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u8 *pNewPtr;
  size_addr uHwDwPtr;
  u32 nHwOffet;
  
  if ((uInrCode & 1) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe result of the interrupt is error.\n\x1b[0m\n",
             _GetBufferSize,"cedarc","Mpeg2UpdateSbmBuffer",0x8f6);
    }
  }
  else {
    nHwOffet = Mpeg2GetDecodeBitOffset(pMpeg2Dec);
    if ((nHwOffet & 7) == 1) {
      nHwOffet = nHwOffet + 7 & 0xfffffff8;
    }
    for (nHwOffet = nHwOffet >> 3; (pMpeg2Dec->sbmInfo).nSbmBufSize < nHwOffet;
        nHwOffet = nHwOffet - (pMpeg2Dec->sbmInfo).nSbmBufSize) {
    }
    puVar1 = (pMpeg2Dec->sbmInfo).pSbmBuf + nHwOffet;
    if (puVar1 < (pMpeg2Dec->sbmInfo).pReadPtr) {
      if ((pMpeg2Dec->sbmInfo).pReadPtr + (pMpeg2Dec->sbmInfo).nSbmDataSize <
          (pMpeg2Dec->sbmInfo).pSbmBufEnd) {
        nHwOffet = 0;
      }
      else if ((pMpeg2Dec->sbmInfo).pReadPtr +
               ((ulong)(pMpeg2Dec->sbmInfo).nSbmDataSize - (ulong)(pMpeg2Dec->sbmInfo).nSbmBufSize)
               < puVar1) {
        nHwOffet = 0;
      }
      else {
        nHwOffet = ((pMpeg2Dec->sbmInfo).nSbmBufSize + (int)puVar1) -
                   (int)(pMpeg2Dec->sbmInfo).pReadPtr;
      }
    }
    else {
      nHwOffet = (int)puVar1 - (int)(pMpeg2Dec->sbmInfo).pReadPtr;
    }
    if (nHwOffet < 8) {
      if (nHwOffet == 0) {
        Mpeg2SbmUpdateReadPointer(pMpeg2Dec,0);
        Mpeg2RevertSomeData(pMpeg2Dec,8);
      }
      else {
        Mpeg2SbmUpdateReadPointer(pMpeg2Dec,0);
      }
    }
    else {
      Mpeg2SbmUpdateReadPointer(pMpeg2Dec,nHwOffet - 8);
    }
  }
  return;
}

