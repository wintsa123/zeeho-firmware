// 功能：设置 FrameRateControl。
// rea decompile_all
// name: setFrameRateControl
// address: 0x105730
// body: available
// range: 0x105730-0x105a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t setFrameRateControl(int32_t reqFrameRate,int32_t srcFrameRate,int32_t *numerator,
                           int32_t *denominator)

{
  int32_t iVar1;
  int iVar2;
  int32_t *denominator_local;
  int32_t *numerator_local;
  int32_t srcFrameRate_local;
  int32_t reqFrameRate_local;
  int32_t rt2;
  int32_t rt1;
  int32_t rt2_1;
  int32_t rt1_1;
  int32_t ratio;
  int32_t i;
  
  if (reqFrameRate < srcFrameRate) {
    iVar2 = (int)(((float)reqFrameRate / (float)srcFrameRate) * 1000.0);
    i = srcFrameRate;
    while ((1 < i && ((int)((1.0 / (float)i) * 1000.0) <= iVar2))) {
      i = i + -1;
    }
    if (i == srcFrameRate) {
      *numerator = 1;
      *denominator = i;
    }
    else if (i < 2) {
      i = 2;
      while ((i < srcFrameRate + -1 && ((int)(((float)i / (float)(i + 1)) * 1000.0) <= iVar2))) {
        i = i + 1;
      }
      if ((int)(((float)i / (float)(i + 1)) * 1000.0) - iVar2 <
          iVar2 - (int)(((float)(i + -1) / (float)i) * 1000.0)) {
        *numerator = i;
        *denominator = i + 1;
      }
      else {
        *numerator = i + -1;
        *denominator = i;
      }
    }
    else {
      *numerator = 1;
      if ((int)((1.0 / (float)i) * 1000.0) - iVar2 < iVar2 - (int)((1.0 / (float)(i + 1)) * 1000.0))
      {
        *denominator = i;
      }
      else {
        *denominator = i + 1;
      }
    }
    iVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: reqFrameRate[%d] > srcFrameRate[%d]\n",_pthread_join,"awplayer",
             "setFrameRateControl",0x84,reqFrameRate,srcFrameRate);
    }
    *numerator = 0;
    *denominator = 0;
    iVar1 = -1;
  }
  return iVar1;
}

