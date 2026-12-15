// 功能：功能未能确认。
// rea decompile_all
// name: Mpeg2JudgePictureEnd
// address: 0x10a978
// body: available
// range: 0x10a978-0x10ab5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Mpeg2JudgePictureEnd(Mpeg2DecodeInfo *pMpeg2Dec)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  s8 sVar4;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u8 buf [4];
  u32 uNextCode;
  u8 *pCurPtr;
  
  if ((pMpeg2Dec->sbmInfo).nSbmDataSize < 4) {
    sVar4 = -1;
  }
  else {
    pCurPtr = (pMpeg2Dec->sbmInfo).pReadPtr + ((ulong)(pMpeg2Dec->sbmInfo).nSbmDataSize - 4);
    if ((pMpeg2Dec->sbmInfo).pSbmBufEnd < pCurPtr) {
      pCurPtr = pCurPtr + -(ulong)(pMpeg2Dec->sbmInfo).nSbmBufSize;
    }
    bVar1 = *pCurPtr;
    pCurPtr = (pMpeg2Dec->sbmInfo).pReadPtr + ((ulong)(pMpeg2Dec->sbmInfo).nSbmDataSize - 3);
    if ((pMpeg2Dec->sbmInfo).pSbmBufEnd < pCurPtr) {
      pCurPtr = pCurPtr + -(ulong)(pMpeg2Dec->sbmInfo).nSbmBufSize;
    }
    bVar2 = *pCurPtr;
    pCurPtr = (pMpeg2Dec->sbmInfo).pReadPtr + ((ulong)(pMpeg2Dec->sbmInfo).nSbmDataSize - 2);
    if ((pMpeg2Dec->sbmInfo).pSbmBufEnd < pCurPtr) {
      pCurPtr = pCurPtr + -(ulong)(pMpeg2Dec->sbmInfo).nSbmBufSize;
    }
    bVar3 = *pCurPtr;
    pCurPtr = (pMpeg2Dec->sbmInfo).pReadPtr + ((ulong)(pMpeg2Dec->sbmInfo).nSbmDataSize - 1);
    if ((pMpeg2Dec->sbmInfo).pSbmBufEnd < pCurPtr) {
      pCurPtr = pCurPtr + -(ulong)(pMpeg2Dec->sbmInfo).nSbmBufSize;
    }
    if (((uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)*pCurPtr) == 0x1b7) {
      sVar4 = '\0';
    }
    else {
      sVar4 = -1;
    }
  }
  return sVar4;
}

