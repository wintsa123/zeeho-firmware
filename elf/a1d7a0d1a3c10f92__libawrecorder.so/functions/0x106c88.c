// 功能：功能未能确认；可见对 setFrameRateControl 的调用。
// rea decompile_all
// name: VideoEncodeCompSetFrameRate
// address: 0x106c88
// body: available
// range: 0x106c88-0x106d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t VideoEncodeCompSetFrameRate(VideoEncodeComp *v,int32_t framerate)

{
  int32_t iVar1;
  int32_t framerate_local;
  VideoEncodeComp *v_local;
  EncodeCompContex *p;
  
  *(int32_t *)((long)v + 0xdc) = framerate;
  iVar1 = setFrameRateControl(*(int *)((long)v + 0xdc) / 1000,*(int *)((long)v + 0xe4) / 1000,
                              (int32_t *)((long)v + 0x124),(int32_t *)(v + 0x25));
  if (iVar1 < 0) {
    *(undefined4 *)(v + 0x26) = 0;
  }
  else {
    *(undefined4 *)((long)v + 300) = 0;
    *(undefined4 *)(v + 0x26) = 1;
  }
  return 0;
}

