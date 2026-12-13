// 功能：功能未能确认；可见对 SbmBufferWritePointer、Mpeg2SetHwStartCodeInfo 的调用。
// rea decompile_all
// name: Mpeg2JudgeNextStartCode
// address: 0x10349c
// body: available
// range: 0x10349c-0x1038a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mpeg2JudgeNextStartCode(Mpeg2DecodeInfo *pMpeg2Dec,u8 **pNextStartCodePtr)

{
  u8 *puVar1;
  int iVar2;
  u8 **pNextStartCodePtr_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u32 startCode;
  u32 nRemainDataLen;
  u32 uInrCode;
  u32 nByteOffset;
  u8 *pWritePtr;
  u8 *pHwPtr;
  u32 nHwOff;
  u32 nByteLen;
  u8 *pReadPtr;
  
  pWritePtr = (u8 *)0x0;
  nByteLen = 0;
  nByteOffset = 0;
  uInrCode = 0;
  nHwOff = 0;
  pHwPtr = (u8 *)0x0;
  startCode = 0;
  nRemainDataLen = 0;
  *pNextStartCodePtr = (u8 *)0x0;
  pReadPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
  while( true ) {
    pWritePtr = (u8 *)SbmBufferWritePointer((pMpeg2Dec->sbmInfo).pSbm);
    iVar2 = (int)pReadPtr;
    if (pWritePtr < pReadPtr) {
      nByteLen = ((int)pWritePtr + (pMpeg2Dec->sbmInfo).nSbmBufSize) - iVar2;
    }
    else {
      nByteLen = (int)pWritePtr - iVar2;
    }
    if (nByteLen < 0x41) {
      return 5;
    }
    nByteOffset = iVar2 - (int)(pMpeg2Dec->sbmInfo).pSbmBuf;
    Mpeg2SetHwStartCodeInfo(pMpeg2Dec);
    Mpeg2SetSbmRegister(pMpeg2Dec,'\x01','\0',nByteOffset << 3,nByteLen << 3,'\x01','\x01');
    CdcVeWaitInterrupt(pMpeg2Dec->pConfig->veOpsS,pMpeg2Dec->pConfig->pVeOpsSelf);
    uInrCode = Mpeg2VeIsr(pMpeg2Dec);
    if (uInrCode != 1) {
      *pNextStartCodePtr = pWritePtr;
      return 5;
    }
    nHwOff = Mpeg2GetStartcodeBitOffet(pMpeg2Dec);
    if ((nHwOff & 7) != 0) {
      nHwOff = nHwOff + 7 & 0xfffffff8;
    }
    for (nHwOff = nHwOff >> 3; (pMpeg2Dec->sbmInfo).nSbmBufSize <= nHwOff;
        nHwOff = nHwOff - (pMpeg2Dec->sbmInfo).nSbmBufSize) {
    }
    puVar1 = (pMpeg2Dec->sbmInfo).pSbmBuf + nHwOff;
    iVar2 = (int)puVar1;
    if (puVar1 < pReadPtr) {
      nHwOff = (iVar2 + (pMpeg2Dec->sbmInfo).nSbmBufSize) - (int)pReadPtr;
    }
    else {
      nHwOff = iVar2 - (int)pReadPtr;
    }
    if (puVar1 < (pMpeg2Dec->sbmInfo).pSbmBuf + 8) {
      nHwOff = nHwOff - (iVar2 - (int)(pMpeg2Dec->sbmInfo).pSbmBuf);
      pHwPtr = (pMpeg2Dec->sbmInfo).pSbmBuf;
    }
    else {
      pHwPtr = puVar1 + -8;
      nHwOff = nHwOff - 8;
    }
    nByteLen = nByteLen - nHwOff;
    pReadPtr = pHwPtr;
    if (nByteLen < 0x40) break;
    if ((pMpeg2Dec->sbmInfo).pSbmBufEnd < pHwPtr + nByteLen) {
      nRemainDataLen = ((int)(pMpeg2Dec->sbmInfo).pSbmBufEnd - (int)pHwPtr) + 1;
      startCode = 0;
      Mpeg2SearchStartcode(pMpeg2Dec,pHwPtr,nRemainDataLen,&startCode,'\0',pNextStartCodePtr);
      if (((startCode == 0x100) || (startCode == 0x1b3)) || (startCode == 0x1b8)) {
        return 0;
      }
      Mpeg2SearchStartcode
                (pMpeg2Dec,(pMpeg2Dec->sbmInfo).pSbmBuf,nByteLen - nRemainDataLen,&startCode,'\0',
                 pNextStartCodePtr);
      if (((startCode == 0x100) || (startCode == 0x1b3)) || (startCode == 0x1b8)) {
        return 0;
      }
    }
    else {
      Mpeg2SearchStartcode(pMpeg2Dec,pHwPtr,nByteLen,&startCode,'\0',pNextStartCodePtr);
      if (((startCode == 0x100) || (startCode == 0x1b3)) || (startCode == 0x1b8)) {
        return 0;
      }
    }
    pReadPtr = pReadPtr + 8;
    if ((pMpeg2Dec->sbmInfo).pSbmBufEnd < pReadPtr) {
      pReadPtr = (pMpeg2Dec->sbmInfo).pSbmBuf;
    }
  }
  return 5;
}

