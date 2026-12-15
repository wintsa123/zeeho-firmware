// 功能：功能未能确认；可见对 AvsSbmUpdateReadPointer 的调用。
// rea decompile_all
// name: AvsJudgeFieldValid
// address: 0x107ab4
// body: available
// range: 0x107ab4-0x107eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u8 AvsJudgeFieldValid(AvsDecodeInfo *pAvsDec)

{
  bool bVar1;
  bool bVar2;
  AvsDecodeInfo *pAvsDec_local;
  u8 bFlag3;
  u8 bFlag2;
  u8 bFlag1;
  u8 findSliceCodeFlag;
  
  findSliceCodeFlag = '\x01';
  if ((pAvsDec->picInfo).bGetForFrmFlag == '\0') {
    if ((pAvsDec->bIsFstField == '\x01') && ((pAvsDec->picInfo).eCurPicType == '\x01')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (((pAvsDec->bFindSeqFlag == '\x01') && (pAvsDec->bFindPicFlag == '\x01')) && (bVar1)) {
      (pAvsDec->picInfo).bGetForFrmFlag = '\x01';
    }
  }
  else if ((pAvsDec->picInfo).bGetBacFrmFlag == '\0') {
    if ((pAvsDec->bIsFstField == '\x01') && ((pAvsDec->picInfo).eCurPicType == '\x01')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((pAvsDec->bIsFstField == '\x01') && ((pAvsDec->picInfo).eCurPicType == '\x02')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((pAvsDec->bFindPicFlag == '\x01') && ((bVar1 || (bVar2)))) {
      (pAvsDec->picInfo).bGetBacFrmFlag = '\x01';
    }
  }
  if ((pAvsDec->bFindSeqFlag == '\x01') &&
     (((pAvsDec->picInfo).bGetForFrmFlag == '\x01' || ((pAvsDec->picInfo).eCurPicType == '\x01'))))
  {
    if ((pAvsDec->picInfo).eCurPicStructure == '\x01') {
      pAvsDec->bIsFstField = '\x01';
    }
    else {
      pAvsDec->bIsFstField = '\x01';
    }
    pAvsDec->blastField = pAvsDec->bIsFstField;
  }
  if ((pAvsDec->picInfo).bGetBacFrmFlag == '\x01') {
    (pAvsDec->picInfo).bDropFrmFlag = '\0';
  }
  else if (pAvsDec->bFindSeqFlag == '\0') {
    (pAvsDec->picInfo).bDropFrmFlag = '\x01';
  }
  else if (pAvsDec->bIsFstField == '\x01') {
    if (((pAvsDec->picInfo).eCurPicType == '\x01') || ((pAvsDec->picInfo).bGetForFrmFlag != '\0')) {
      if (((pAvsDec->picInfo).bGetForFrmFlag == '\x01') &&
         (((pAvsDec->picInfo).eCurPicType != '\x01' && ((pAvsDec->picInfo).eCurPicType != '\x02'))))
      {
        (pAvsDec->picInfo).bDropFrmFlag = '\x01';
      }
    }
    else {
      (pAvsDec->picInfo).bDropFrmFlag = '\x01';
    }
  }
  if (pAvsDec->bIsFstField == '\x01') {
    pAvsDec->frmType = (pAvsDec->picInfo).eCurPicType;
  }
  if (pAvsDec->bFindPicFlag == '\0') {
    findSliceCodeFlag = '\0';
  }
  else if ((pAvsDec->picInfo).nFrmNum == 0) {
    if (pAvsDec->frmType == '\x01') {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: Find I Picture!\n",
               (char *)CONCAT44(uRam0000000000120064,_GLOBAL_LOG_LEVEL),"cedarc",
               "AvsJudgeFieldValid",0x530);
      }
      findSliceCodeFlag = '\x01';
      (pAvsDec->picInfo).bDropFrmFlag = '\0';
    }
    else {
      findSliceCodeFlag = '\0';
      pAvsDec->bFindPicFlag = '\0';
    }
  }
  else if (((pAvsDec->picInfo).nFrmNum < 2) && ((pAvsDec->picInfo).picStructure == '\x01')) {
    if ((pAvsDec->frmType == '\x02') || (pAvsDec->frmType == '\x01')) {
      findSliceCodeFlag = '\x01';
    }
    else {
      findSliceCodeFlag = '\0';
      pAvsDec->bFindPicFlag = '\0';
    }
  }
  if ((pAvsDec->picInfo).picStructure == '\x01') {
    pAvsDec->bIsFstField = '\x01';
  }
  if (findSliceCodeFlag == '\0') {
    AvsSbmUpdateReadPointer(pAvsDec,4);
  }
  pAvsDec->findSliceCodeFlag = findSliceCodeFlag;
  return findSliceCodeFlag;
}

