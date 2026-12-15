// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CheckVideoIdNo1172
// address: 0x1a7ecc
// body: available
// range: 0x1a7ecc-0x1a868b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_uint8 CheckVideoIdNo1172(CdxMpgParserT *MpgParser,cdx_uint8 *buf,cdx_uint32 off,
                            cdx_uint32 pes_len)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  cdx_uint8 cVar4;
  cdx_uint32 cVar5;
  void *pvVar6;
  cdx_uint32 pes_len_local;
  cdx_uint32 off_local;
  cdx_uint8 *buf_local;
  CdxMpgParserT *MpgParser_local;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 nLen;
  cdx_uint8 nCore;
  cdx_uint8 nRet;
  
  pvVar6 = MpgParser->pMpgParserContext;
  bVar2 = buf[off + 1];
  nLen = buf[off + 2];
  pes_len_local = (pes_len - nLen) - 3;
  off_local = off + 3;
  if ((bVar2 & 0xc0) == 0x80) {
    off_local = off + 8;
    nLen = nLen - 5;
  }
  else if ((bVar2 & 0xc0) == 0xc0) {
    off_local = off + 0xd;
    nLen = nLen - 10;
  }
  if (((bVar2 & 0x20) != 0) && (nLen != '\0')) {
    off_local = off_local + 6;
    nLen = nLen + 0xfa;
  }
  if (((bVar2 & 0x10) != 0) && (nLen != '\0')) {
    off_local = off_local + 3;
    nLen = nLen + 0xfd;
  }
  if (((bVar2 & 8) != 0) && (nLen != '\0')) {
    off_local = off_local + 1;
    nLen = nLen + 0xff;
  }
  if (((bVar2 & 4) != 0) && (nLen != '\0')) {
    off_local = off_local + 1;
    nLen = nLen + 0xff;
  }
  if (((bVar2 & 2) != 0) && (nLen != '\0')) {
    off_local = off_local + 2;
    nLen = nLen + 0xfe;
  }
  if (((bVar2 & 1) != 0) && (nLen != '\0')) {
    nCore = buf[off_local];
    cVar4 = nLen + 0xff;
    cVar5 = off_local + 1;
    if (((char)nCore < '\0') && (cVar4 != '\0')) {
      cVar5 = off_local + 0x11;
      cVar4 = nLen + 0xef;
    }
    nLen = cVar4;
    off_local = cVar5;
    if ((nCore & 0x40) != 0) {
      nCore = buf[off_local];
      off_local = nCore + off_local + 1;
      nLen = (nLen - nCore) + 0xff;
    }
    if (((nCore & 0x20) != 0) && (nLen != '\0')) {
      if ((buf[off_local + 1] & 0x40) == 0) {
        (MpgParser->mVideoFormatT).eCodecFormat = 0x103;
      }
      else {
        (MpgParser->mVideoFormatT).eCodecFormat = 0x102;
      }
      off_local = off_local + 2;
      nLen = nLen + 0xfe;
    }
    if (((nCore & 0x10) != 0) && (nLen != '\0')) {
      off_local = off_local + 2;
      nLen = nLen + 0xfe;
    }
    if (((nCore & 1) != 0) && (nLen != '\0')) {
      nLen = (nLen - (buf[off_local] & 0x7f)) + 0xff;
      off_local = (buf[off_local] & 0x7f) + off_local + 1;
    }
  }
  for (; (buf[off_local] == 0xff && (nLen != '\0')); nLen = nLen + 0xff) {
    off_local = off_local + 1;
  }
  if ((nLen != '\0') && (_GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: pes header error\n\n",_usleep,"awplayer","CheckVideoIdNo1172",0x119);
  }
  while( true ) {
    if (pes_len_local == 0) {
      return '\0';
    }
    if ((cdx_uint8 *)(*(long *)((long)pvVar6 + 0x10) + 0x40000U) <= buf + (ulong)off_local + 3) {
      return '\0';
    }
    if ((((buf[off_local] == '\0') && (buf[off_local + 1] == '\0')) &&
        (buf[off_local + 2] == '\x01')) && (buf[off_local + 3] == 0xb3)) {
      *(undefined1 *)((long)pvVar6 + 0x77fb) = 1;
      memcpy((void *)((long)pvVar6 + 0x77fc),buf + off_local,0xf0);
      (MpgParser->mVideoFormatT).nWidth =
           (uint)buf[off_local + 4] << 4 | (uint)(buf[off_local + 5] >> 4);
      (MpgParser->mVideoFormatT).nHeight =
           (buf[off_local + 5] & 0xf) << 8 | (uint)buf[off_local + 6];
      (MpgParser->mVideoFormatT).nFrameRate =
           parser_mpeg_frame_rate[(int)(buf[off_local + 7] & 0xf)];
      if ((MpgParser->mVideoFormatT).nFrameRate != 0) {
        iVar1 = (MpgParser->mVideoFormatT).nFrameRate;
        iVar3 = 0;
        if (iVar1 != 0) {
          iVar3 = 1000000 / iVar1;
        }
        (MpgParser->mVideoFormatT).nFrameDuration = iVar3;
      }
      return '\x01';
    }
    if (((buf[off_local] == '\0') && (buf[off_local + 1] == '\0')) &&
       ((buf[off_local + 2] == '\x01' && (buf[off_local + 3] == 'g')))) break;
    if (((buf[off_local] == '\0') && (buf[off_local + 1] == '\0')) &&
       ((buf[off_local + 2] == '\x01' && (buf[off_local + 3] == 'B')))) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: ***maybe h265***\n",_MD5_Final,"awplayer","CheckVideoIdNo1172",0x13a
              );
      }
      (MpgParser->mVideoFormatT).eCodecFormat = 0x116;
      return '\x01';
    }
    off_local = off_local + 1;
    pes_len_local = pes_len_local - 1;
  }
  (MpgParser->mVideoFormatT).eCodecFormat = 0x115;
  return '\x01';
}

