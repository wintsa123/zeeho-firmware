// 功能：功能未能确认；可见对 JudgeLanguage、ParseAudioCodingMode 的调用。
// rea decompile_all
// name: ParseAudioInfo
// address: 0x1a5474
// body: available
// range: 0x1a5474-0x1a56bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 ParseAudioInfo(CdxMpgParserT *MpgParser,cdx_uint16 audioNum)

{
  byte bVar1;
  uint uVar2;
  DvdIfoT *dvdIfo_00;
  PgcIfo *curPgcIfo_00;
  VTSI *pVVar3;
  cdx_uint16 audioNum_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 audio_sample_frequency [2];
  cdx_uint8 quant_word_len [3];
  cdx_uint8 codingMode;
  tAuAttr *curAudioAttr;
  DvdIfoT *dvdIfo;
  PgcIfo *curPgcIfo;
  cdx_uint16 j;
  cdx_uint16 i;
  
  quant_word_len[0] = '\x10';
  quant_word_len[1] = '\x14';
  quant_word_len[2] = '\x18';
  audio_sample_frequency[0] = 48000;
  audio_sample_frequency[1] = 96000;
  j = 0;
  dvdIfo_00 = MpgParser->pDvdInfo;
  (dvdIfo_00->audioIfo).audioNum = '\0';
  curPgcIfo_00 = dvdIfo_00->titlePgcit->pgciPtr[0]->pgcIfo;
  for (i = 0; i < audioNum; i = i + 1) {
    if ((char)curPgcIfo_00->astCtl[(int)(uint)i][0] < '\0') {
      pVVar3 = dvdIfo_00->vtsIfo;
      uVar2 = (uint)j;
      (dvdIfo_00->audioIfo).audioNum = (dvdIfo_00->audioIfo).audioNum + '\x01';
      bVar1 = pVVar3->titleAudioAttr[(int)uVar2].data[0];
      JudgeLanguage((dvdIfo_00->audioIfo).audioLang[(int)(uint)j],
                    pVVar3->titleAudioAttr[(int)uVar2].data[2],
                    pVVar3->titleAudioAttr[(int)uVar2].data[3]);
      (dvdIfo_00->audioIfo).nChannelNum[(int)(uint)j] =
           (pVVar3->titleAudioAttr[(int)uVar2].data[1] & 7) + 1;
      (dvdIfo_00->audioIfo).bitsPerSample[(int)(uint)j] =
           (ushort)quant_word_len[(int)(uint)(pVVar3->titleAudioAttr[(int)uVar2].data[1] >> 6)];
      (dvdIfo_00->audioIfo).samplePerSecond[(int)(uint)j] =
           audio_sample_frequency
           [(int)((int)(uint)pVVar3->titleAudioAttr[(int)uVar2].data[1] >> 4 & 3)];
      ParseAudioCodingMode(dvdIfo_00,curPgcIfo_00,bVar1 >> 5,(cdx_uint8)i,(cdx_uint8)j);
      j = j + 1;
    }
  }
  return 0;
}

