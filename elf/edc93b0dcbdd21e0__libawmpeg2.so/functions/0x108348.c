// 功能：功能未能确认；可见对 Mpeg2RequestBitstreamData、Mpeg2SetHwStartCodeInfo 的调用。
// rea decompile_all
// name: Mpeg2HwSearchStartcode
// address: 0x108348
// body: available
// range: 0x108348-0x1087ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Mpeg2HwSearchStartcode(Mpeg2DecodeContext *mpg2Ctx,Mpeg2DecodeInfo *pMpeg2Dec)

{
  uint uVar1;
  s8 sVar2;
  u32 uVar3;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  Mpeg2DecodeContext *mpg2Ctx_local;
  u32 nStartcode;
  ScMemOpsS *_memops;
  u8 *pHwPtr;
  u32 uHwDwPtr;
  u32 nRemainLen;
  u32 nByteLen;
  u32 nByteOffset;
  u8 uInrCode;
  u32 nUpdateSize;
  u32 nHwOff;
  
  uInrCode = '\0';
  nByteOffset = 0;
  nByteLen = 0;
  nRemainLen = 0;
  uHwDwPtr = 0;
  nHwOff = 0;
  pHwPtr = (u8 *)0x0;
  nStartcode = 0;
  nUpdateSize = 0;
  _memops = pMpeg2Dec->memops;
  while( true ) {
    while( true ) {
      while( true ) {
        if (((pMpeg2Dec->sbmInfo).nSbmHwDataSize < 0x40) &&
           (sVar2 = Mpeg2RequestBitstreamData(mpg2Ctx,pMpeg2Dec), sVar2 != '\0')) {
          return '\x05';
        }
        nByteOffset = (int)(pMpeg2Dec->sbmInfo).pHwReadPtr - (int)(pMpeg2Dec->sbmInfo).pSbmBuf;
        nRemainLen = (int)(pMpeg2Dec->sbmInfo).pHwReadPtr + (pMpeg2Dec->sbmInfo).nSbmHwDataSize & 3;
        nByteLen = (pMpeg2Dec->sbmInfo).nSbmHwDataSize - nRemainLen;
        if (pMpeg2Dec->bFstSetVbvFlag == '\x01') {
          Mpeg2SetHwStartCodeInfo(pMpeg2Dec);
          Mpeg2SetSbmRegister(pMpeg2Dec,pMpeg2Dec->bFstSetVbvFlag,'\0',nByteOffset << 3,
                              nByteLen << 3,'\x01','\x01');
        }
        else {
          Mpeg2SetSbmRegister(pMpeg2Dec,pMpeg2Dec->bFstSetVbvFlag,'\0',nByteOffset * 8,nByteLen * 8,
                              '\x01','\0');
        }
        CdcVeWaitInterrupt(pMpeg2Dec->pConfig->veOpsS,pMpeg2Dec->pConfig->pVeOpsSelf);
        uVar3 = Mpeg2VeIsr(pMpeg2Dec);
        uInrCode = (u8)uVar3;
        if (uInrCode != '\0') break;
        pMpeg2Dec->bFstSetVbvFlag = '\x01';
        CdcVeReset((mpg2Ctx->vconfig).veOpsS,(mpg2Ctx->vconfig).pVeOpsSelf);
      }
      if ((uVar3 & 1) != 0) break;
      if ((pMpeg2Dec->sbmInfo).pHwReadPtr + nByteLen < (pMpeg2Dec->sbmInfo).pSbmBufEnd) {
        (pMpeg2Dec->sbmInfo).pHwReadPtr = (pMpeg2Dec->sbmInfo).pHwReadPtr + nByteLen;
        (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmHwDataSize - nByteLen;
      }
      else {
        (pMpeg2Dec->sbmInfo).pHwReadPtr =
             (pMpeg2Dec->sbmInfo).pHwReadPtr +
             ((ulong)nByteLen - (ulong)(pMpeg2Dec->sbmInfo).nSbmBufSize);
        (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmHwDataSize - nByteLen;
      }
      pMpeg2Dec->bFstSetVbvFlag = '\0';
      sVar2 = Mpeg2RequestBitstreamData(mpg2Ctx,pMpeg2Dec);
      if (sVar2 != '\0') {
        return '\x05';
      }
    }
    nHwOff = Mpeg2GetStartcodeBitOffet(pMpeg2Dec);
    if ((nHwOff & 7) != 0) {
      nHwOff = nHwOff + 7 & 0xfffffff8;
    }
    uHwDwPtr = (nHwOff + 0x1f & 0xffffffe0) >> 3;
    for (nHwOff = nHwOff >> 3; (pMpeg2Dec->sbmInfo).nSbmBufSize <= nHwOff;
        nHwOff = nHwOff - (pMpeg2Dec->sbmInfo).nSbmBufSize) {
    }
    pHwPtr = (pMpeg2Dec->sbmInfo).pSbmBuf + nHwOff;
    if (pHwPtr < (pMpeg2Dec->sbmInfo).pHwReadPtr) {
      nHwOff = 0;
      if ((pMpeg2Dec->sbmInfo).pSbmBufEnd <
          (pMpeg2Dec->sbmInfo).pHwReadPtr + (pMpeg2Dec->sbmInfo).nSbmHwDataSize) {
        nHwOff = ((int)pHwPtr + (pMpeg2Dec->sbmInfo).nSbmBufSize) -
                 (int)(pMpeg2Dec->sbmInfo).pHwReadPtr;
      }
    }
    else {
      nHwOff = (int)pHwPtr - (int)(pMpeg2Dec->sbmInfo).pHwReadPtr;
    }
    pMpeg2Dec->bFstSetVbvFlag = '\x01';
    (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmHwDataSize - nHwOff;
    uVar1 = (pMpeg2Dec->sbmInfo).nSbmDataSize - (pMpeg2Dec->sbmInfo).nSbmHwDataSize;
    if (uVar1 < 8) {
      nUpdateSize = 0;
    }
    else {
      nUpdateSize = uVar1 - 8;
    }
    Mpeg2SbmUpdateReadPointer(pMpeg2Dec,nUpdateSize);
    sVar2 = Mpeg2SwSearchStartcode(mpg2Ctx,pMpeg2Dec,&nStartcode);
    if ((sVar2 == '\0') && (sVar2 = Mpeg2JudgeStartcode(pMpeg2Dec,nStartcode), sVar2 == '\0'))
    break;
    (pMpeg2Dec->sbmInfo).pHwReadPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
    (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmDataSize;
  }
  return '\0';
}

