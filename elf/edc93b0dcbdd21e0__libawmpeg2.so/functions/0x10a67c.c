// 功能：功能未能确认；可见对 Mpeg2SearchStartcode、memcpy 的调用。
// rea decompile_all
// name: Mpeg2SwCalculatePicLength
// address: 0x10a67c
// body: available
// range: 0x10a67c-0x10a977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Mpeg2SwCalculatePicLength(Mpeg2DecodeInfo *pMpeg2Dec)

{
  undefined4 uVar1;
  int iVar2;
  s8 sVar3;
  int iVar4;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u8 aCoverData [7];
  u32 nStartcode;
  u8 *pOrgPtr;
  u32 nRemainDataSize;
  u8 *pCurPtr;
  u32 nCheckLen;
  u8 bSearchFlag;
  
  bSearchFlag = '\0';
  nStartcode = 0;
  nRemainDataSize = 0;
  aCoverData[0] = '\0';
  aCoverData[1] = '\0';
  aCoverData[2] = '\0';
  aCoverData[3] = '\0';
  aCoverData[4] = '\0';
  aCoverData[5] = '\0';
  aCoverData[6] = '\0';
  pCurPtr = (pMpeg2Dec->sbmInfo).pRecordPtr;
  pOrgPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
  iVar2 = (int)pCurPtr;
  if (pCurPtr < pOrgPtr) {
    iVar4 = (iVar2 + (pMpeg2Dec->sbmInfo).nSbmBufSize) - (int)pOrgPtr;
  }
  else {
    iVar4 = iVar2 - (int)pOrgPtr;
  }
  nCheckLen = (pMpeg2Dec->sbmInfo).nSbmDataSize - iVar4;
  if ((pMpeg2Dec->sbmInfo).pSbmBufEnd < pCurPtr + nCheckLen) {
    nRemainDataSize = ((int)(pMpeg2Dec->sbmInfo).pSbmBufEnd - iVar2) + 1;
    if ((3 < nRemainDataSize) &&
       (((Mpeg2SearchStartcode(pMpeg2Dec,pCurPtr,nRemainDataSize,&nStartcode,'\0',(u8 **)0x0),
         nStartcode == 0x1b3 || (nStartcode == 0x1b8)) || (nStartcode == 0x100)))) {
      bSearchFlag = '\x01';
    }
    if (bSearchFlag == '\0') {
      memcpy(aCoverData,(pMpeg2Dec->sbmInfo).pSbmBufEnd + -2,3);
      uVar1 = *(undefined4 *)(pMpeg2Dec->sbmInfo).pSbmBuf;
      aCoverData[3] = (u8)uVar1;
      aCoverData._4_2_ = SUB42((uint)uVar1 >> 8,0);
      aCoverData[6] = (u8)((uint)uVar1 >> 0x18);
      Mpeg2SearchStartcode(pMpeg2Dec,aCoverData,7,&nStartcode,'\0',(u8 **)0x0);
      if (((nStartcode == 0x1b3) || (nStartcode == 0x1b8)) || (nStartcode == 0x100)) {
        bSearchFlag = '\x01';
      }
    }
    if (bSearchFlag == '\0') {
      pCurPtr = (pMpeg2Dec->sbmInfo).pSbmBuf;
      nCheckLen = nCheckLen - nRemainDataSize;
      Mpeg2SearchStartcode(pMpeg2Dec,pCurPtr,nCheckLen,&nStartcode,'\0',(u8 **)0x0);
      if (((nStartcode == 0x1b3) || (nStartcode == 0x1b8)) || (nStartcode == 0x100)) {
        bSearchFlag = '\x01';
      }
    }
  }
  else {
    Mpeg2SearchStartcode(pMpeg2Dec,pCurPtr,nCheckLen,&nStartcode,'\0',(u8 **)0x0);
    if (((nStartcode == 0x1b3) || (nStartcode == 0x1b8)) || (nStartcode == 0x100)) {
      bSearchFlag = '\x01';
    }
  }
  if (bSearchFlag == '\x01') {
    sVar3 = '\0';
  }
  else {
    (pMpeg2Dec->sbmInfo).pRecordPtr = pCurPtr + ((ulong)nCheckLen - 4);
    if ((pMpeg2Dec->sbmInfo).pSbmBufEnd < (pMpeg2Dec->sbmInfo).pRecordPtr) {
      (pMpeg2Dec->sbmInfo).pRecordPtr =
           (pMpeg2Dec->sbmInfo).pRecordPtr + -(ulong)(pMpeg2Dec->sbmInfo).nSbmBufSize;
    }
    sVar3 = -1;
  }
  return sVar3;
}

