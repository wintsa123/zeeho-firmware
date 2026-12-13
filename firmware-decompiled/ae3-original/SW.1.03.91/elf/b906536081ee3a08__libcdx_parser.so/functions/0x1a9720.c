// 功能：功能未能确认；可见对 MpgReadProcessNonISO11172、MpgReadProcessIsISO11172 的调用。
// rea decompile_all
// name: ProbeAacAudio
// address: 0x1a9720
// body: available
// range: 0x1a9720-0x1a9917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */

void ProbeAacAudio(CdxMpgParserT *MpgParser,cdx_uint8 *curPtr)

{
  cdx_uint8 *curPtr_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 ptsHigh;
  cdx_uint32 ptsLow;
  cdx_int64 packetLen;
  cdx_int16 result;
  cdx_uint8 adsChannelConfig;
  cdx_uint8 adtsSampRateIdx;
  cdx_uint8 adtsProfile;
  cdx_uint8 adtsLayer;
  cdx_uint32 nextCode;
  MpgParserContextT *mMpgParserCxt;
  
  result = 0;
  packetLen = 0;
  ptsLow = 0;
  ptsHigh = 0;
  nextCode = 0;
  adtsLayer = '\0';
  adtsProfile = '\0';
  adtsSampRateIdx = '\0';
  adsChannelConfig = '\0';
  mMpgParserCxt = MpgParser->pMpgParserContext;
  if (mMpgParserCxt->bIsISO11172Flag == 0) {
    curPtr_local = MpgReadProcessNonISO11172(MpgParser,curPtr,&result,&packetLen,&ptsLow,&ptsHigh);
  }
  else {
    curPtr_local = MpgReadProcessIsISO11172(MpgParser,curPtr,&result,&packetLen,&ptsLow,&ptsHigh);
  }
  if ((CONCAT11(*curPtr_local,curPtr_local[1]) & 0xfff0) == 0xfff0) {
    if ((((((int)(uint)curPtr_local[1] >> 1 & 3U) == 0) && (curPtr_local[2] >> 6 < 4)) &&
        (((byte)((int)(uint)curPtr_local[2] >> 2) & 0xf) < 0x10)) &&
       ((byte)((curPtr_local[2] & 1) << 2 | curPtr_local[3] >> 6) < 0x10)) {
      MpgParser->mAudioFormatTArry[(int)MpgParser->nhasAudioNum].eCodecFormat =
           AUDIO_CODEC_FORMAT_MPEG_AAC_LC;
    }
  }
  return;
}

