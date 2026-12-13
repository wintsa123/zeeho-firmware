// 功能：设置 ScaleRatio。
// rea decompile_all
// name: setScaleRatio
// address: 0x103354
// body: available
// range: 0x103354-0x10347b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b45a58eb1b4fdcc2453929b6c17b834489569fe75d64bce8e650ff0a0dae966a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void setScaleRatio(VConfig *vconfig,VideoStreamInfo *videoInfo,int32_t *hScaleRatio,
                  int32_t *vScaleRatio)

{
  int32_t *vScaleRatio_local;
  int32_t *hScaleRatio_local;
  VideoStreamInfo *videoInfo_local;
  VConfig *vconfig_local;
  int32_t highest;
  int32_t higher;
  int32_t widest;
  int32_t wider;
  
  wider = 0x280;
  widest = 0x500;
  higher = 0x1e0;
  highest = 0x3c0;
  if ((vconfig->nRotateDegree == 1) || (vconfig->nRotateDegree == 3)) {
    wider = 0x1e0;
    widest = 0x3c0;
    higher = 0x280;
    highest = 0x500;
  }
  if ((widest < videoInfo->nWidth) || (videoInfo->nWidth == 0)) {
    *hScaleRatio = 2;
  }
  else if (wider < videoInfo->nWidth) {
    *hScaleRatio = 1;
  }
  if ((highest < videoInfo->nHeight) || (videoInfo->nHeight == 0)) {
    *vScaleRatio = 2;
  }
  else if (higher < videoInfo->nHeight) {
    *vScaleRatio = 1;
  }
  return;
}

