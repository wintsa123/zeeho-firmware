// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CheckVideoId1172
// address: 0x1a868c
// body: available
// range: 0x1a868c-0x1a8993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint8 CheckVideoId1172(CdxMpgParserT *MpgParser,cdx_uint8 *buf,cdx_uint32 off,cdx_uint32 pes_len
                          )

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  cdx_uint32 pes_len_local;
  cdx_uint32 off_local;
  cdx_uint8 *buf_local;
  CdxMpgParserT *MpgParser_local;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 nRet;
  
  pvVar3 = MpgParser->pMpgParserContext;
  pes_len_local = pes_len;
  off_local = off;
  if ((buf[off] & 0xc0) == 0x40) {
    off_local = off + 2;
    pes_len_local = pes_len - 2;
  }
  if ((buf[off_local] & 0xf0) == 0x20) {
    off_local = off_local + 5;
    pes_len_local = pes_len_local - 5;
  }
  else if ((buf[off_local] & 0xf0) == 0x30) {
    off_local = off_local + 10;
    pes_len_local = pes_len_local - 10;
  }
  else if (buf[off_local] == '\x0f') {
    off_local = off_local + 1;
    pes_len_local = pes_len_local - 1;
  }
  while( true ) {
    if (pes_len_local == 0) {
      return '\0';
    }
    if ((((buf[off_local] == '\0') && (buf[off_local + 1] == '\0')) &&
        (buf[off_local + 2] == '\x01')) && (buf[off_local + 3] == 0xb3)) break;
    off_local = off_local + 1;
    pes_len_local = pes_len_local - 1;
  }
  *(undefined1 *)((long)pvVar3 + 0x77fb) = 1;
  memcpy((void *)((long)pvVar3 + 0x77fc),buf + off_local,0xf0);
  MpgParser->nFstSeqAddr = off_local + 4;
  (MpgParser->mVideoFormatT).nWidth =
       (uint)buf[off_local + 4] << 4 | (uint)(buf[off_local + 5] >> 4);
  (MpgParser->mVideoFormatT).nHeight = (buf[off_local + 5] & 0xf) << 8 | (uint)buf[off_local + 6];
  (MpgParser->mVideoFormatT).nFrameRate = parser_mpeg_frame_rate[(int)(buf[off_local + 7] & 0xf)];
  if ((MpgParser->mVideoFormatT).nFrameRate != 0) {
    iVar1 = (MpgParser->mVideoFormatT).nFrameRate;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = 1000000 / iVar1;
    }
    (MpgParser->mVideoFormatT).nFrameDuration = iVar2;
  }
  if ((MpgParser->mVideoFormatT).eCodecFormat == 0) {
    (MpgParser->mVideoFormatT).eCodecFormat = 0x102;
  }
  return '\x01';
}

