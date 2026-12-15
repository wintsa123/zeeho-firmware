// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: CheckStreamMap
// address: 0x1a7b68
// body: available
// range: 0x1a7b68-0x1a7ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_uint32 CheckStreamMap(CdxMpgParserT *MpgParser,cdx_uint8 *buf,cdx_uint32 offset)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  void *pvVar5;
  cdx_uint32 offset_local;
  cdx_uint8 *buf_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 nEsInfoLength;
  cdx_uint32 nPsInfoLength;
  cdx_uint8 nEsId;
  cdx_uint8 nType;
  MpgParserContextT *mMpgParserCxt;
  cdx_int32 nEsMapLength;
  cdx_uint32 off;
  
  pvVar5 = MpgParser->pMpgParserContext;
  iVar3 = (uint)CONCAT11(buf[offset + 8],buf[offset + 9]) + offset + 8;
  nEsMapLength = (cdx_int32)CONCAT11(buf[iVar3 + 2],buf[iVar3 + 3]);
  offset_local = iVar3 + 4;
  off = offset_local;
  while (3 < nEsMapLength) {
    bVar4 = buf[off];
    uVar1 = off + 2;
    *(byte *)(*(long *)((long)pvVar5 + 0x7798) + (ulong)buf[off + 1]) = bVar4;
    uVar2 = off + 3;
    iVar3 = CONCAT11(buf[uVar1],buf[uVar2]) + uVar1;
    off = iVar3 + 2;
    nEsMapLength = (nEsMapLength - (uint)CONCAT11(buf[uVar1],buf[uVar2])) + -4;
    if (bVar4 == 0xf) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: need process audio info.\n\n",_pthread_join,"awplayer",
               "CheckStreamMap",0xa7);
      }
    }
    else if (bVar4 < 0x10) {
      if (bVar4 == 2) {
        (MpgParser->mVideoFormatT).eCodecFormat = 0x103;
      }
      else if (bVar4 < 3) {
        if (bVar4 == 1) {
          (MpgParser->mVideoFormatT).eCodecFormat = 0x102;
        }
      }
      else if ((bVar4 < 5) && (_GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>: need process audio info.\n\n",_pthread_join,"awplayer",
               "CheckStreamMap",0xa4);
      }
    }
    else if (bVar4 == 0x1b) {
      (MpgParser->mVideoFormatT).eCodecFormat = 0x115;
    }
    else if (bVar4 < 0x1c) {
      if (bVar4 == 0x10) {
        (MpgParser->mVideoFormatT).eCodecFormat = 0x104;
      }
    }
    else if (bVar4 == 0x24) {
      (MpgParser->mVideoFormatT).eCodecFormat = 0x116;
    }
    else if ((bVar4 == 0x81) && (_GLOBAL_LOG_LEVEL < 3)) {
      printf("%s: %s <%s:%u>: need process audio info.\n\n",_pthread_join,"awplayer",
             "CheckStreamMap",0xaa);
    }
    offset_local = iVar3 + 1;
  }
  return offset_local;
}

