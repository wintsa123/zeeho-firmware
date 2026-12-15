// 功能：功能未能确认；可见对 AvsRequestBitstreamData、AvsSwSearchStartcode 的调用。
// rea decompile_all
// name: AvsParsePictureHeader
// address: 0x1092f8
// body: available
// range: 0x1092f8-0x109647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 AvsParsePictureHeader(AvsDecodeContext *pAvsCtx,AvsDecodeInfo *pAvsDec)

{
  uint uVar1;
  s8 sVar2;
  s32 sVar3;
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *pAvsCtx_local;
  u32 nStartcode;
  s8 eRet;
  u8 findSliceCodeFlag;
  
  eRet = '\0';
  findSliceCodeFlag = '\0';
  nStartcode = 0;
  if (((pAvsDec->sbmInfo).nSbmDataSize < 0x8c) &&
     (sVar2 = AvsRequestBitstreamData(pAvsCtx,pAvsDec), sVar2 != '\0')) {
    sVar2 = '\x05';
  }
  else {
    do {
      sVar2 = AvsSwSearchStartcode(pAvsCtx,pAvsDec,&nStartcode,'\0');
      if (sVar2 != '\0') {
        return '\x05';
      }
      if (((pAvsDec->sbmInfo).nSbmDataSize < 0x8c) &&
         (sVar2 = AvsRequestBitstreamData(pAvsCtx,pAvsDec), sVar2 != '\0')) {
        return '\x05';
      }
      (pAvsDec->picInfo).eCurStartCode = nStartcode;
      uVar1 = (pAvsDec->picInfo).eCurStartCode;
      if (uVar1 == 0x1b2) {
        AvsSbmUpdateReadPointer(pAvsDec,4);
      }
      else if (uVar1 < 0x1b3) {
        if (uVar1 == 0x1b0) {
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>: AVS VDEC SEQ START CODE\n",
                   (char *)CONCAT44(uRam0000000000120064,_GLOBAL_LOG_LEVEL),"cedarc",
                   "AvsParsePictureHeader",0x751);
          }
          AvsSbmUpdateReadPointer(pAvsDec,4);
          if (pAvsDec->bFindSeqFlag == '\0') {
            pAvsDec->bFstExtensionFlag = '\x01';
            pAvsDec->bFindSeqFlag = '\x01';
            pAvsDec->bIsFstField = '\x01';
            eRet = AvsParseSequenceInfo(pAvsCtx,pAvsDec);
            if (eRet != '\0') {
              return eRet;
            }
          }
        }
        else if (uVar1 < 0x1b1) {
          if (uVar1 == 0x100) {
            findSliceCodeFlag = AvsJudgeFieldValid(pAvsDec);
          }
          else {
LAB_001095f8:
            AvsSbmUpdateReadPointer(pAvsDec,4);
          }
        }
        else {
          AvsSbmUpdateReadPointer(pAvsDec,4);
        }
      }
      else if (uVar1 == 0x1b5) {
        AvsSbmUpdateReadPointer(pAvsDec,4);
        if ((pAvsDec->bFindSeqFlag == '\x01') &&
           (sVar3 = AvsParseSeqExtensionInfo(pAvsCtx,pAvsDec), sVar3 != 0)) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: avs unsupported here.\n",_GetBufferSize,"cedarc",
                   "AvsParsePictureHeader",0x78b);
          }
          return -1;
        }
      }
      else if (uVar1 == 0x1b6) {
        AvsSbmUpdateReadPointer(pAvsDec,4);
        if (pAvsDec->bFindSeqFlag == '\x01') {
          pAvsDec->bFindPicFlag = '\x01';
          pAvsDec->bIsFstField = '\x01';
          pAvsDec->bFstExtensionFlag = '\0';
          AvsParsePBPictureInfo(pAvsCtx,pAvsDec);
        }
      }
      else {
        if (uVar1 != 0x1b3) goto LAB_001095f8;
        pAvsDec->nSearchStcdTime = pAvsDec->nSearchStcdTime + '\x01';
        AvsSbmUpdateReadPointer(pAvsDec,4);
        if (pAvsDec->bFindSeqFlag == '\x01') {
          pAvsDec->bFindPicFlag = '\x01';
          pAvsDec->bIsFstField = '\x01';
          pAvsDec->bFstExtensionFlag = '\0';
          AvsParseIPictureInfo(pAvsCtx,pAvsDec);
        }
      }
    } while (findSliceCodeFlag == '\0');
    pAvsDec->findSliceCodeFlag = findSliceCodeFlag;
    sVar2 = '\0';
  }
  return sVar2;
}

