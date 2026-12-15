// 功能：功能未能确认；可见对 HevcParseExtraDataDeleteEmulationCode、HevcParserInitGetBits 的调用。
// rea decompile_all
// name: HevcParseExtraDataNalu
// address: 0x109600
// body: available
// range: 0x109600-0x1097b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcParseExtraDataNalu(HevcContex *pHevcDec,char *pBuf,s32 nDataSize)

{
  HevcNaluType HVar1;
  s32 sVar2;
  s32 nDataSize_local;
  char *pBuf_local;
  HevcContex *pHevcDec_local;
  s32 nDataTrunkLen;
  s32 nRet;
  
  sVar2 = HevcParseExtraDataDeleteEmulationCode(pBuf,nDataSize);
  HevcParserInitGetBits(&pHevcDec->getBit,pBuf,sVar2 << 3);
  nRet = HevcParserGetNaluType(pHevcDec);
  HVar1 = pHevcDec->eNaluType;
  if (HVar1 == HEVC_NAL_SPS) {
    nRet = HevcDecodeNalSps(pHevcDec);
    if (nRet < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder decode nal sps error. Extra Data\x1b[0m\n",
               _FbmDestroy,"cedarc","HevcParseExtraDataNalu",0xc15);
      }
      return nRet;
    }
  }
  else if (HVar1 == HEVC_NAL_PPS) {
    nRet = HevcDecodeNalPps(pHevcDec);
    if (nRet < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder decode nal pps error. Extra Data\x1b[0m\n",
               _FbmDestroy,"cedarc","HevcParseExtraDataNalu",0xc1d);
      }
      return nRet;
    }
  }
  else if ((HVar1 == HEVC_NAL_VPS) && (nRet = HevcDecodeNalVps(pHevcDec), nRet < 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder decode nal vps error. Extra Data\x1b[0m\n",
             _FbmDestroy,"cedarc","HevcParseExtraDataNalu",0xc0d);
    }
    return nRet;
  }
  return nRet;
}

