// 功能：功能未能确认；可见对 CdxStreamTell、CheckFirstPack 的调用。
// rea decompile_all
// name: ProcessStartCode
// address: 0x1a9918
// body: available
// range: 0x1a9918-0x1aa05b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */

cdx_uint8 *
ProcessStartCode(CdxMpgParserT *MpgParser,cdx_uint8 *checkBufPtr,cdx_uint32 startCode,
                cdx_uint32 retDatalen,cdx_uint32 *packInf,cdx_uint32 *calPackNum)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  cdx_uint8 cVar4;
  cdx_uint32 cVar5;
  int iVar6;
  void *pvVar7;
  cdx_int64 cVar8;
  cdx_uint32 *calPackNum_local;
  cdx_uint32 *packInf_local;
  cdx_uint32 retDatalen_local;
  cdx_uint32 startCode_local;
  cdx_uint8 *checkBufPtr_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint8 isVC1VideoPack;
  cdx_uint8 nRet;
  cdx_uint8 isMpegAudPack;
  cdx_uint8 isVideoPack;
  cdx_uint8 checkPesFlag;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 i;
  cdx_uint16 bufOffset;
  
  pvVar7 = MpgParser->pMpgParserContext;
  if (startCode == 0x1bb) {
    if (*packInf == 1) {
      packInf[2] = packInf[3];
      *packInf = 0;
    }
    calPackNum[1] = calPackNum[1] + 1;
    checkBufPtr_local = checkBufPtr + (ulong)CONCAT11(checkBufPtr[4],checkBufPtr[5]) + 6;
  }
  else if (startCode == 0x1ba) {
    if (*packInf == 1) {
      cVar8 = CdxStreamTell(*(CdxStreamT **)((long)pvVar7 + 0x76b0));
      packInf[3] = ((int)cVar8 - retDatalen) +
                   ((int)checkBufPtr - (int)*(undefined8 *)((long)pvVar7 + 0x10)) + 4;
    }
    if (packInf[1] == 1) {
      CheckFirstPack(MpgParser,checkBufPtr + 4);
      packInf[1] = 0;
    }
    *calPackNum = *calPackNum + 1;
    checkBufPtr_local = checkBufPtr + 4;
  }
  else if (startCode == 0x1bc) {
    cVar5 = CheckStreamMap(MpgParser,checkBufPtr,0);
    if (((MpgParser->mVideoFormatT).eCodecFormat == 0x115) ||
       ((MpgParser->mVideoFormatT).eCodecFormat == 0x116)) {
      calPackNum[7] = calPackNum[7] + 1;
      return (cdx_uint8 *)0x0;
    }
    checkBufPtr_local = checkBufPtr + (ushort)cVar5;
  }
  else if ((startCode == 0x1be) || (startCode == 0x1bf)) {
    checkBufPtr_local = checkBufPtr + (ulong)CONCAT11(checkBufPtr[4],checkBufPtr[5]) + 6;
  }
  else {
    iVar6 = CheckPes(checkBufPtr + 3,(uchar *)(*(long *)((long)pvVar7 + 0x10) + (ulong)retDatalen));
    bVar3 = (startCode & 0xf0) == 0xe0;
    if ((startCode < 0x1c0) || (0x1df < startCode)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((bVar3) && ((char)iVar6 == '\x01')) {
      if (calPackNum[2] == 0) {
        cVar4 = CheckVideoId(MpgParser,checkBufPtr,3,startCode);
        if (cVar4 == '\x01') {
          calPackNum[2] = calPackNum[2] + 1;
        }
      }
      else {
        calPackNum[2] = calPackNum[2] + 1;
      }
    }
    else if ((startCode & 0xff) == 0xfd) {
      if (calPackNum[6] == 0) {
        (MpgParser->mVideoFormatT).eCodecFormat = 0x110;
        *(cdx_uint32 *)((long)pvVar7 + 0x76f0) = startCode;
        *(undefined4 *)((long)pvVar7 + 0x77a4) = 1;
        (MpgParser->mVideoFormatT).nWidth = 0x780;
        (MpgParser->mVideoFormatT).nHeight = 0x438;
        (MpgParser->mVideoFormatT).nFrameRate = 25000;
        iVar6 = (MpgParser->mVideoFormatT).nFrameRate;
        iVar1 = 0;
        if (iVar6 != 0) {
          iVar1 = 1000000 / iVar6;
        }
        (MpgParser->mVideoFormatT).nFrameDuration = iVar1;
      }
      calPackNum[6] = calPackNum[6] + 1;
    }
    else if ((bVar2) && ((char)iVar6 == '\x01')) {
      i = '\0';
      while (((short)(ushort)i < MpgParser->nhasAudioNum &&
             (startCode != *(cdx_uint32 *)((long)pvVar7 + ((long)(int)(uint)i + 0x1d84) * 4)))) {
        i = i + '\x01';
      }
      if ((ushort)i == MpgParser->nhasAudioNum) {
        MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].eCodecFormat =
             AUDIO_CODEC_FORMAT_MP2;
        *(cdx_uint32 *)((long)pvVar7 + ((long)(int)MpgParser->nhasAudioNum + 0x1d84) * 4) =
             startCode;
        ProbeAacAudio(MpgParser,checkBufPtr + 4);
        calPackNum[3] = calPackNum[3] + 1;
        MpgParser->nhasAudioNum = MpgParser->nhasAudioNum + 1;
      }
    }
    else if (startCode == 0x1bd) {
      cVar4 = CheckAudioType(MpgParser,checkBufPtr,3);
      if (cVar4 == '\x01') {
        calPackNum[3] = calPackNum[3] + 1;
      }
      else if (cVar4 == '\x02') {
        calPackNum[4] = calPackNum[4] + 1;
      }
    }
    else if ((startCode == 0x1b3) && (calPackNum[5] = calPackNum[5] + 1, calPackNum[5] == 1)) {
      *(undefined1 *)((long)pvVar7 + 0x77fb) = 1;
      memcpy((void *)((long)pvVar7 + 0x77fc),checkBufPtr,0xf0);
      (MpgParser->mVideoFormatT).nWidth = (uint)checkBufPtr[4] << 4 | (uint)(checkBufPtr[5] >> 4);
      (MpgParser->mVideoFormatT).nHeight = (checkBufPtr[5] & 0xf) << 8 | (uint)checkBufPtr[6];
      (MpgParser->mVideoFormatT).nFrameRate = parser_mpeg_frame_rate[(int)(checkBufPtr[6] & 0xf)];
      if ((MpgParser->mVideoFormatT).eCodecFormat == 0) {
        (MpgParser->mVideoFormatT).eCodecFormat = 0x103;
      }
      if (0 < (MpgParser->mVideoFormatT).nFrameRate) {
        iVar6 = (MpgParser->mVideoFormatT).nFrameRate;
        iVar1 = 0;
        if (iVar6 != 0) {
          iVar1 = 1000000 / iVar6;
        }
        (MpgParser->mVideoFormatT).nFrameDuration = iVar1;
      }
    }
    bufOffset = 4;
    if ((((bVar2) || (bVar3)) || (startCode == 0x1bd)) &&
       (bufOffset = CONCAT11(checkBufPtr[4],checkBufPtr[5]) + 6, bufOffset == 0xffff)) {
      bufOffset = 4;
    }
    checkBufPtr_local = checkBufPtr + bufOffset;
  }
  return checkBufPtr_local;
}

