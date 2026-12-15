// 功能：功能未能确认；可见对 builtin_memcpy、Mpeg2ComputeAspectRatio 的调用。
// rea decompile_all
// name: Mpeg2ParseSequenceInfo
// address: 0x106238
// body: available
// range: 0x106238-0x106867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 Mpeg2ParseSequenceInfo(Mpeg2DecodeInfo *pMpeg2Dec,u8 *pDataBuf,u8 uParseMode)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  u8 uParseMode_local;
  u8 *pDataBuf_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u8 aMpeg2Normal2zigzag [64];
  u8 aMpeg2DefaultIntraQuantizerMatrix [64];
  u32 aMpgFrmRate [16];
  s32 nCodedFrameRatio;
  u32 nPicHeight;
  u32 nPicWidth;
  u8 uPrebit;
  u8 uAspectRatioInfo;
  u16 nOffset;
  u8 uNextByte;
  u8 i;
  
  aMpgFrmRate[0] = 0;
  aMpgFrmRate[1] = 0x5da8;
  aMpgFrmRate[2] = 24000;
  aMpgFrmRate[3] = 25000;
  aMpgFrmRate[4] = 0x7512;
  aMpgFrmRate[5] = 30000;
  aMpgFrmRate[6] = 50000;
  aMpgFrmRate[7] = 0xea24;
  aMpgFrmRate[8] = 60000;
  aMpgFrmRate[9] = 0;
  aMpgFrmRate[10] = 0;
  aMpgFrmRate[0xb] = 0;
  aMpgFrmRate[0xc] = 0;
  aMpgFrmRate[0xd] = 0;
  aMpgFrmRate[0xe] = 0;
  aMpgFrmRate[0xf] = 0;
  builtin_memcpy(aMpeg2DefaultIntraQuantizerMatrix,
                 "\b\x10\x13\x16\x1a\x1b\x1d\"\x10\x10\x16\x18\x1b\x1d\"%\x13\x16\x1a\x1b\x1d\"\"&\x16\x16\x1a\x1b\x1d\"%(\x16\x1a\x1b\x1d #(0\x1a\x1b\x1d #(0:\x1a\x1b\x1d\"&.8E\x1b\x1d#&.8ES"
                 ,0x40);
  aMpeg2Normal2zigzag[0] = '\0';
  aMpeg2Normal2zigzag[1] = '\x01';
  aMpeg2Normal2zigzag[2] = '\b';
  aMpeg2Normal2zigzag[3] = '\x10';
  aMpeg2Normal2zigzag[4] = '\t';
  aMpeg2Normal2zigzag[5] = '\x02';
  aMpeg2Normal2zigzag[6] = '\x03';
  aMpeg2Normal2zigzag[7] = '\n';
  aMpeg2Normal2zigzag[8] = '\x11';
  aMpeg2Normal2zigzag[9] = '\x18';
  aMpeg2Normal2zigzag[10] = ' ';
  aMpeg2Normal2zigzag[0xb] = '\x19';
  aMpeg2Normal2zigzag[0xc] = '\x12';
  aMpeg2Normal2zigzag[0xd] = '\v';
  aMpeg2Normal2zigzag[0xe] = '\x04';
  aMpeg2Normal2zigzag[0xf] = '\x05';
  aMpeg2Normal2zigzag[0x10] = '\f';
  aMpeg2Normal2zigzag[0x11] = '\x13';
  aMpeg2Normal2zigzag[0x12] = '\x1a';
  aMpeg2Normal2zigzag[0x13] = '!';
  aMpeg2Normal2zigzag[0x14] = '(';
  aMpeg2Normal2zigzag[0x15] = '0';
  aMpeg2Normal2zigzag[0x16] = ')';
  aMpeg2Normal2zigzag[0x17] = '\"';
  aMpeg2Normal2zigzag[0x18] = '\x1b';
  aMpeg2Normal2zigzag[0x19] = '\x14';
  aMpeg2Normal2zigzag[0x1a] = '\r';
  aMpeg2Normal2zigzag[0x1b] = '\x06';
  aMpeg2Normal2zigzag[0x1c] = '\a';
  aMpeg2Normal2zigzag[0x1d] = '\x0e';
  aMpeg2Normal2zigzag[0x1e] = '\x15';
  aMpeg2Normal2zigzag[0x1f] = '\x1c';
  aMpeg2Normal2zigzag[0x20] = '#';
  aMpeg2Normal2zigzag[0x21] = '*';
  aMpeg2Normal2zigzag[0x22] = '1';
  aMpeg2Normal2zigzag[0x23] = '8';
  aMpeg2Normal2zigzag[0x24] = '9';
  aMpeg2Normal2zigzag[0x25] = '2';
  aMpeg2Normal2zigzag[0x26] = '+';
  aMpeg2Normal2zigzag[0x27] = '$';
  aMpeg2Normal2zigzag[0x28] = '\x1d';
  aMpeg2Normal2zigzag[0x29] = '\x16';
  aMpeg2Normal2zigzag[0x2a] = '\x0f';
  aMpeg2Normal2zigzag[0x2b] = '\x17';
  aMpeg2Normal2zigzag[0x2c] = '\x1e';
  aMpeg2Normal2zigzag[0x2d] = '%';
  aMpeg2Normal2zigzag[0x2e] = ',';
  aMpeg2Normal2zigzag[0x2f] = '3';
  aMpeg2Normal2zigzag[0x30] = ':';
  aMpeg2Normal2zigzag[0x31] = ';';
  aMpeg2Normal2zigzag[0x32] = '4';
  aMpeg2Normal2zigzag[0x33] = '-';
  aMpeg2Normal2zigzag[0x34] = '&';
  aMpeg2Normal2zigzag[0x35] = '\x1f';
  aMpeg2Normal2zigzag[0x36] = '\'';
  aMpeg2Normal2zigzag[0x37] = '.';
  aMpeg2Normal2zigzag[0x38] = '5';
  aMpeg2Normal2zigzag[0x39] = '<';
  aMpeg2Normal2zigzag[0x3a] = '=';
  aMpeg2Normal2zigzag[0x3b] = '6';
  aMpeg2Normal2zigzag[0x3c] = '/';
  aMpeg2Normal2zigzag[0x3d] = '7';
  aMpeg2Normal2zigzag[0x3e] = '>';
  aMpeg2Normal2zigzag[0x3f] = '?';
  (pMpeg2Dec->picInfo).bGetSeqFlag = '\x01';
  uVar2 = (uint)pDataBuf[4] << 4 | (uint)(pDataBuf[5] >> 4);
  uVar3 = (pDataBuf[5] & 0xf) << 8 | (uint)pDataBuf[6];
  if (((pMpeg2Dec->picInfo).nPicWidth == 0) || ((pMpeg2Dec->picInfo).nPicHeight == 0)) {
    (pMpeg2Dec->picInfo).nMbXNum = uVar2 + 0xf >> 4;
    (pMpeg2Dec->picInfo).nMbYNum = uVar3 + 0xf >> 4;
    (pMpeg2Dec->picInfo).nMbWidth = (pMpeg2Dec->picInfo).nMbXNum << 4;
    (pMpeg2Dec->picInfo).nMbHeight = (pMpeg2Dec->picInfo).nMbYNum << 4;
    (pMpeg2Dec->picInfo).nPicWidth = uVar2;
    (pMpeg2Dec->picInfo).nPicHeight = uVar3;
  }
  else if ((uVar2 != (pMpeg2Dec->picInfo).nPicWidth) || (uVar3 != (pMpeg2Dec->picInfo).nPicHeight))
  {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mchange the size.need extra process.\n\x1b[0m\n",
             _GetBufferSize,"cedarc","Mpeg2ParseSequenceInfo",0x355);
    }
    if (((pMpeg2Dec->picInfo).bMallocFrmBufFlag == '\0') ||
       ((uVar2 < (pMpeg2Dec->picInfo).nPicWidth && (uVar3 < (pMpeg2Dec->picInfo).nPicHeight)))) {
      (pMpeg2Dec->picInfo).nPicWidth = uVar2;
      (pMpeg2Dec->picInfo).nPicHeight = uVar3;
      (pMpeg2Dec->picInfo).nMbXNum = (pMpeg2Dec->picInfo).nPicWidth + 0xf >> 4;
      (pMpeg2Dec->picInfo).nMbYNum = (pMpeg2Dec->picInfo).nPicHeight + 0xf >> 4;
      (pMpeg2Dec->picInfo).nMbWidth = (pMpeg2Dec->picInfo).nMbXNum << 4;
      (pMpeg2Dec->picInfo).nMbHeight = (pMpeg2Dec->picInfo).nMbYNum << 4;
    }
  }
  if ((pMpeg2Dec->picInfo).nFrmRate == 0) {
    (pMpeg2Dec->picInfo).nFrmRate = aMpgFrmRate[(int)(pDataBuf[7] & 0xf)];
    if ((pMpeg2Dec->picInfo).nFrmRate == 0) {
      (pMpeg2Dec->picInfo).nFrmRate = aMpgFrmRate[3];
    }
    (pMpeg2Dec->picInfo).nPicDuration = 1000;
    (pMpeg2Dec->picInfo).nPicDuration = (pMpeg2Dec->picInfo).nPicDuration * 1000000;
    uVar5 = (ulong)(pMpeg2Dec->picInfo).nFrmRate;
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar4 = (pMpeg2Dec->picInfo).nPicDuration / uVar5;
    }
    (pMpeg2Dec->picInfo).nPicDuration = uVar4;
  }
  if (pDataBuf[7] >> 4 == 0) {
    (pMpeg2Dec->picInfo).nAspectRatio = 1000;
  }
  else {
    Mpeg2ComputeAspectRatio(pMpeg2Dec,pDataBuf[7] >> 4);
  }
  (pMpeg2Dec->picInfo).bLoadIntraQuartMatrixFlag = pDataBuf[0xb] >> 1 & 1;
  nOffset = 0xc;
  uNextByte = pDataBuf[0xb];
  if ((pMpeg2Dec->picInfo).bLoadIntraQuartMatrixFlag == '\x01') {
    for (i = '\0'; i < 0x40; i = i + '\x01') {
      bVar1 = pDataBuf[nOffset];
      (pMpeg2Dec->picInfo).aIntraQuartMatrix[(int)(uint)i] = uNextByte << 7 | bVar1 >> 1;
      nOffset = nOffset + 1;
      uNextByte = bVar1;
    }
  }
  else {
    for (i = '\0'; i < 0x40; i = i + '\x01') {
      (pMpeg2Dec->picInfo).aIntraQuartMatrix[(int)(uint)i] =
           aMpeg2DefaultIntraQuantizerMatrix[(int)(uint)aMpeg2Normal2zigzag[(int)(uint)i]];
    }
  }
  (pMpeg2Dec->picInfo).bLoadNonIntraQuartMatrixFlag = uNextByte & 1;
  if ((pMpeg2Dec->picInfo).bLoadNonIntraQuartMatrixFlag == '\x01') {
    for (i = '\0'; i < 0x40; i = i + '\x01') {
      (pMpeg2Dec->picInfo).aNonIntraQuartMatrix[(int)(uint)i] = pDataBuf[nOffset];
      nOffset = nOffset + 1;
    }
  }
  else {
    for (i = '\0'; i < 0x40; i = i + '\x01') {
      (pMpeg2Dec->picInfo).aNonIntraQuartMatrix[(int)(uint)i] = '\x10';
    }
  }
  if (uParseMode == '\x01') {
    Mpeg2SbmUpdateReadPointer(pMpeg2Dec,(uint)nOffset);
  }
  uVar2 = (pMpeg2Dec->picInfo).nPicHeight;
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = ((pMpeg2Dec->picInfo).nPicWidth * 1000) / uVar2;
  }
  if ((int)uVar3 < 0x3e9) {
    (pMpeg2Dec->picInfo).bCodedFrameRatio = '\x04';
  }
  else if ((int)uVar3 < 0x5b5) {
    (pMpeg2Dec->picInfo).bCodedFrameRatio = '\x01';
  }
  else if ((int)uVar3 < 0x67d) {
    (pMpeg2Dec->picInfo).bCodedFrameRatio = '\x02';
  }
  else if ((int)uVar3 < 0x76d) {
    (pMpeg2Dec->picInfo).bCodedFrameRatio = '\x03';
  }
  else {
    (pMpeg2Dec->picInfo).bCodedFrameRatio = '\x04';
  }
  return '\0';
}

