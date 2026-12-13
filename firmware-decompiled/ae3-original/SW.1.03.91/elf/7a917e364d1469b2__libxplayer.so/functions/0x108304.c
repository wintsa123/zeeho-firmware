// 功能：读取 ScaledownFlag。
// rea decompile_all
// name: getScaledownFlag
// address: 0x108304
// body: available
// range: 0x108304-0x1084a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getScaledownFlag(MediaInfo *mi,int bSetScaleDown)

{
  int bSetScaleDown_local;
  MediaInfo *mi_local;
  int ret;
  
  ret = 0;
  if (bSetScaleDown == 1) {
    if ((0x780 < mi->pVideoStreamInfo->nWidth) || (0x438 < mi->pVideoStreamInfo->nHeight)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ###source file larger than 2k,scale down.\n",_memset,"awplayer",
               "getScaledownFlag",0x554);
      }
      ret = 1;
    }
  }
  else if (bSetScaleDown == 2) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: set scale down in any resolution.\n",_memset,"awplayer",
             "getScaledownFlag",0x55a);
    }
    ret = 1;
  }
  if ((0xeff < mi->pVideoStreamInfo->nWidth) || (0x86f < mi->pVideoStreamInfo->nHeight)) {
    if (mi->pVideoStreamInfo->eCodecFormat == 0x116) {
      ret = 1;
    }
    else if (mi->pVideoStreamInfo->eCodecFormat == 0x115) {
      ret = 1;
    }
    else if (mi->pVideoStreamInfo->eCodecFormat == 0x113) {
      ret = 1;
    }
    else if (mi->pVideoStreamInfo->eCodecFormat == 0x118) {
      ret = 1;
    }
    else {
      ret = 1;
    }
  }
  return ret;
}

