// 功能：功能未能确认；可见对 abort、memcpy 的调用。
// rea decompile_all
// name: MpgReadAddPacketIntoArray
// address: 0x1aca90
// body: available
// range: 0x1aca90-0x1ace27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1acd1c to 0x10e270 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 MpgReadAddPacketIntoArray
                    (CdxMpgParserT *MpgParser,cdx_uint32 cur_id,cdx_uint8 sub_stream_id,
                    cdx_uint8 *curPtr,cdx_int64 packetLen,cdx_int64 orgPacketLen,
                    cdx_bool bHasPtsFlag)

{
  uint uVar1;
  cdx_uint32 *pcVar2;
  cdx_bool bHasPtsFlag_local;
  cdx_int64 orgPacketLen_local;
  cdx_int64 packetLen_local;
  cdx_uint8 *curPtr_local;
  cdx_uint8 sub_stream_id_local;
  cdx_uint32 cur_id_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 nCpyDataLen;
  MpgCheckH264NulT *pMpgCheckNulT;
  MpgParserContextT *mMpgParserCxt;
  int nDataLen;
  cdx_int16 nRet;
  
  pcVar2 = MpgParser->pMpgParserContext;
  nRet = 2;
  if (pcVar2[8] == 0) {
    *pcVar2 = cur_id;
    *(cdx_uint8 *)(pcVar2 + 1) = sub_stream_id;
  }
  if (((uint)sub_stream_id == pcVar2[0x1dbe]) && (cur_id == 0x1bd)) {
    if ((pcVar2[8] != 0) && (bHasPtsFlag != 0)) {
      return -1;
    }
    if (orgPacketLen < 0x7ec) {
      nRet = 0;
    }
    else {
      nRet = 1;
    }
  }
  *(cdx_uint8 **)(pcVar2 + ((ulong)pcVar2[0xe] + 8) * 2) = curPtr;
  pcVar2[(ulong)pcVar2[0xe] + 0x50] = (cdx_uint32)packetLen;
  pcVar2[0xe] = pcVar2[0xe] + 1;
  pcVar2[8] = pcVar2[8] + (cdx_uint32)packetLen;
  if ((*pcVar2 == pcVar2[0x1dbc]) &&
     (((MpgParser->mVideoFormatT).eCodecFormat == 0x115 ||
      ((MpgParser->mVideoFormatT).eCodecFormat == 0x116)))) {
    nDataLen = 0;
    if (*(ulong *)(pcVar2 + 0x78) < *(ulong *)(pcVar2 + 0x7e)) {
      nDataLen = (int)*(undefined8 *)(pcVar2 + 0x7e) - (int)*(undefined8 *)(pcVar2 + 0x78);
    }
    else if ((*(long *)(pcVar2 + 0x7e) != 0) && (*(long *)(pcVar2 + 0x78) != 0)) {
      nDataLen = ((int)*(undefined8 *)(pcVar2 + 0x7e) - (int)*(undefined8 *)(pcVar2 + 0x80)) +
                 ((int)*(undefined8 *)(pcVar2 + 0x82) - (int)*(undefined8 *)(pcVar2 + 0x78));
    }
    if (0x80000 < nDataLen + packetLen) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m***error : the check-nul buf size(%d) is too small! nDataLen:%d, packetLen: %lld\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","MpgReadAddPacketIntoArray",0x24f,0x80000,
               (ulong)(uint)nDataLen,packetLen);
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (*(long *)(pcVar2 + 0x7c) == 0) {
      *(undefined8 *)(pcVar2 + 0x7c) = *(undefined8 *)(pcVar2 + 0x7e);
    }
    if (*(long *)(pcVar2 + 0x82) - *(long *)(pcVar2 + 0x7e) < packetLen) {
      uVar1 = (int)*(undefined8 *)(pcVar2 + 0x82) - (int)*(undefined8 *)(pcVar2 + 0x7e);
      memcpy(*(void **)(pcVar2 + 0x7e),curPtr,(ulong)uVar1);
      memcpy(*(void **)(pcVar2 + 0x80),curPtr + uVar1,packetLen - (ulong)uVar1);
      *(ulong *)(pcVar2 + 0x7e) = *(long *)(pcVar2 + 0x80) + (packetLen - (ulong)uVar1);
    }
    else {
      memcpy(*(void **)(pcVar2 + 0x7e),curPtr,packetLen);
      *(long *)(pcVar2 + 0x7e) = *(long *)(pcVar2 + 0x7e) + packetLen;
    }
  }
  return nRet;
}

