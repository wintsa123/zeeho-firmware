// 功能：功能未能确认；可见对 HevcConstuctFrameRps、HevcSetNewRef 的调用。
// rea decompile_all
// name: HevcFrameStart
// address: 0x106dd8
// body: available
// range: 0x106dd8-0x106f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcFrameStart(HevcContex *pHevcDec)

{
  s32 param5;
  HevcContex *pHevcDec_local;
  s32 nRet;
  s32 bFlush;
  s32 i;
  
  pHevcDec->eFirstNaluType = pHevcDec->eNaluType;
  (pHevcDec->SliceHeader).nLastEntryPointOffset = 0;
  i = 0;
  do {
    if (0xff < i) {
LAB_00106ec4:
      param5 = HevcConstuctFrameRps(pHevcDec);
      if (param5 == 0) {
        param5 = HevcSetNewRef(pHevcDec,pHevcDec->nPoc);
        if ((param5 != 0x20) && (param5 != 0x24)) {
          (pHevcDec->debug).nDecodeFrameNum = (pHevcDec->debug).nDecodeFrameNum + 1;
          (pHevcDec->debug).nVeCounter = 0;
          param5 = 0;
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  construct reference picture set failed , ret = %d\n",_GetBufferSize
               ,"cedarc","HevcFrameStart",0x7e2,param5);
      }
      return param5;
    }
    if (pHevcDec->nSqueueFramePocList[i] == pHevcDec->nPoc) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: *** poc have in prePoc list, pocs should be different in one queue, clear refs ****\n"
               ,_GetBufferSize,"cedarc","HevcFrameStart",0x7ce);
      }
      HevcOutputFrame(pHevcDec,1);
      HevcResetClearRefs(pHevcDec);
      if (((HEVC_NAL_RASL_N|HEVC_NAL_RADL_R) < pHevcDec->eNaluType) &&
         (pHevcDec->eNaluType < (HEVC_NAL_IDR_N_LP|HEVC_NAL_TSA_N))) {
        HevcClearPocList(pHevcDec);
      }
      goto LAB_00106ec4;
    }
    i = i + 1;
  } while( true );
}

