// 功能：功能未能确认；可见对 Mpeg2RequestBitstreamData、Mpeg2SwSearchStartcode 的调用。
// rea decompile_all
// name: Mpeg2ParsePictureHeader
// address: 0x108cf0
// body: available
// range: 0x108cf0-0x109203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 Mpeg2ParsePictureHeader(Mpeg2DecodeContext *pMpeg2Ctx,Mpeg2DecodeInfo *pMpeg2Dec)

{
  bool bVar1;
  bool bVar2;
  s8 sVar3;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  Mpeg2DecodeContext *pMpeg2Ctx_local;
  u32 nStartcode;
  u32 nRemainDataSize;
  s8 eRet;
  u8 bFlag3;
  u8 bFlag2;
  u8 bFlag1;
  u8 uExtensionId;
  u8 *pDataBuf;
  
  uExtensionId = '\0';
  bFlag1 = '\0';
  bFlag2 = '\0';
  bFlag3 = '\0';
  eRet = '\0';
  nStartcode = 0;
  nRemainDataSize = 0;
  pDataBuf = (u8 *)0x0;
  if ((0x1f < (pMpeg2Dec->sbmInfo).nSbmDataSize) ||
     (sVar3 = Mpeg2RequestBitstreamData(pMpeg2Ctx,pMpeg2Dec), sVar3 == '\0')) {
    while (sVar3 = Mpeg2SwSearchStartcode(pMpeg2Ctx,pMpeg2Dec,&nStartcode), sVar3 == '\0') {
      if (((pMpeg2Dec->sbmInfo).nSbmDataSize < 0x20) &&
         (sVar3 = Mpeg2RequestBitstreamData(pMpeg2Ctx,pMpeg2Dec), sVar3 != '\0')) {
        return '\x05';
      }
      (pMpeg2Dec->picInfo).eCurStartCode = nStartcode;
      nRemainDataSize =
           ((int)(pMpeg2Dec->sbmInfo).pSbmBufEnd - (int)(pMpeg2Dec->sbmInfo).pReadPtr) + 1;
      if (nRemainDataSize < 0x8c) {
        memcpy((pMpeg2Dec->sbmInfo).aSbmCopyBuf,(pMpeg2Dec->sbmInfo).pReadPtr,(ulong)nRemainDataSize
              );
        memcpy((pMpeg2Dec->sbmInfo).aSbmCopyBuf + nRemainDataSize,(pMpeg2Dec->sbmInfo).pSbmBuf,
               (ulong)(0x8c - nRemainDataSize));
        pDataBuf = (pMpeg2Dec->sbmInfo).aSbmCopyBuf;
      }
      else {
        pDataBuf = (pMpeg2Dec->sbmInfo).pReadPtr;
      }
      uExtensionId = pDataBuf[4] >> 4;
      if ((pMpeg2Dec->picInfo).eLastStartCode == 0x1b3) {
        bFlag1 = (pMpeg2Dec->picInfo).eCurStartCode != 0x1b5;
        bFlag2 = uExtensionId != 1;
        if (((bool)bFlag1) || ((bool)bFlag2)) {
          (pMpeg2Dec->picInfo).bIsMpeg1Flag = '\x01';
          (pMpeg2Dec->picInfo).bGetSeqFlag = '\x01';
          (pMpeg2Dec->picInfo).eLastPicStructure = '\x03';
        }
      }
      else if ((pMpeg2Dec->picInfo).eLastStartCode == 0x100) {
        bFlag1 = (pMpeg2Dec->picInfo).eCurStartCode != 0x1b5;
        bFlag2 = uExtensionId != 8;
        if (((bool)bFlag1) || ((bool)bFlag2)) {
          if (((pMpeg2Dec->picInfo).bGetSeqFlag == '\x01') &&
             ((pMpeg2Dec->picInfo).bIsMpeg1Flag == '\0')) {
            (pMpeg2Dec->picInfo).eLastStartCode = (pMpeg2Dec->picInfo).eCurStartCode;
          }
          else {
            (pMpeg2Dec->picInfo).bIsMpeg1Flag = '\x01';
            Mpeg2SetDefaultForMpeg1(pMpeg2Dec);
          }
        }
      }
      eRet = Mpeg2ProcessStartCode(pMpeg2Dec,pDataBuf);
      if (eRet != '\0') {
        return eRet;
      }
      if ((pMpeg2Dec->picInfo).eCurStartCode == 0x101) {
        if ((pMpeg2Dec->picInfo).bGetPicFlag == '\x01') goto LAB_00109060;
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: cannot find the picture start                     code before find the slice start code.\n\n"
                 ,_abort,"cedarc","Mpeg2ParsePictureHeader",0x812);
        }
        Mpeg2SbmUpdateReadPointer(pMpeg2Dec,4);
      }
      if (((pMpeg2Dec->picInfo).bGetPicFlag == '\x01') &&
         ((pMpeg2Dec->picInfo).eCurStartCode == 0x101)) {
LAB_00109060:
        if ((pMpeg2Dec->picInfo).bGetForFrmFlag == '\0') {
          bFlag1 = (pMpeg2Dec->picInfo).bGetSeqFlag == '\x01';
          bFlag2 = (pMpeg2Dec->picInfo).bGetPicFlag == '\x01';
          if (((pMpeg2Dec->picInfo).bFstFieldFlag == '\x01') &&
             ((pMpeg2Dec->picInfo).eCurPicType == '\x01')) {
            bFlag3 = '\x01';
          }
          else {
            bFlag3 = '\0';
          }
          if ((!(bool)bFlag1) && ((pMpeg2Ctx->videoStreamInfo).pCodecSpecificData != (char *)0x0)) {
            Mpeg2ParseSequenceInfo
                      (pMpeg2Ctx->pMpeg2Dec,(u8 *)(pMpeg2Ctx->videoStreamInfo).pCodecSpecificData,
                       '\x02');
          }
          if (((bFlag1 == '\x01') && (bFlag2 == '\x01')) && (bFlag3 == '\x01')) {
            (pMpeg2Dec->picInfo).bGetForFrmFlag = '\x01';
          }
        }
        else if ((pMpeg2Dec->picInfo).bGetBacFrmFlag == '\0') {
          if (((pMpeg2Dec->picInfo).bFstFieldFlag == '\x01') &&
             ((pMpeg2Dec->picInfo).eCurPicType == '\x01')) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (((pMpeg2Dec->picInfo).bFstFieldFlag == '\x01') &&
             ((pMpeg2Dec->picInfo).eCurPicType == '\x02')) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (((pMpeg2Dec->picInfo).bGetPicFlag == '\x01') && ((bVar1 || (bVar2)))) {
            (pMpeg2Dec->picInfo).bGetBacFrmFlag = '\x01';
          }
        }
        return '\0';
      }
      (pMpeg2Dec->picInfo).eLastStartCode = (pMpeg2Dec->picInfo).eCurStartCode;
    }
  }
  return '\x05';
}

