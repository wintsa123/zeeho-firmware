// 功能：功能未能确认；可见对 CreateStreamName 的调用。
// rea decompile_all
// name: AVIGetSubStreamInfo
// address: 0x14b778
// body: available
// range: 0x14b778-0x14b987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AVIGetSubStreamInfo(SubStreamInfoT *pSubStreamInfo,AviStreamInfoT *pAviStreamInfo,
                             cdx_int32 streamIdx)

{
  cdx_int32 cVar1;
  uint *puVar2;
  cdx_char *pcVar3;
  cdx_int32 streamIdx_local;
  AviStreamInfoT *pAviStreamInfo_local;
  SubStreamInfoT *pSubStreamInfo_local;
  BITMAPINFOHEADER *psbsFmt;
  AVIStreamHeaderT *psbsHdr;
  
  if (pAviStreamInfo->mediaType == 't') {
    puVar2 = (uint *)pAviStreamInfo->strh->buffer;
    if (*puVar2 == 0x73646976) {
      pcVar3 = pAviStreamInfo->strf->buffer;
      pSubStreamInfo->streamIdx = streamIdx;
      pSubStreamInfo->aviSubTag = *(cdx_int32 *)(pcVar3 + 0x10);
      if ((*(int *)(pcVar3 + 0x10) != 0x41535844) && (*(int *)(pcVar3 + 0x10) != 0x42535844)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mUnkown biCompression, psbsFmt->biCompression(%u)\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","AVIGetSubStreamInfo",0x840,
                 (ulong)*(uint *)(pcVar3 + 0x10));
        }
        return -1;
      }
    }
    else if (*puVar2 == 0x73747874) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: not yet...\n",_usleep,"awplayer","AVIGetSubStreamInfo",0x847);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: psbsHdr->fccType[%u]\n",_usleep,"awplayer","AVIGetSubStreamInfo",0x84b
             ,*puVar2);
    }
    CreateStreamName(pSubStreamInfo->sStreamName,0x20,streamIdx);
    cVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: stream is not subtitle stream!\n",_usleep,"awplayer",
             "AVIGetSubStreamInfo",0x829);
    }
    cVar1 = -10;
  }
  return cVar1;
}

