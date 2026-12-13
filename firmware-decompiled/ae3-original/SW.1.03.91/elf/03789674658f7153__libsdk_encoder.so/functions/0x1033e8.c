// 功能：功能未能确认；可见对 ReleaseAllocInputBuffer、VideoEncDestroy 的调用。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::finish
// address: 0x1033e8
// body: available
// range: 0x1033e8-0x10346f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::finish() */

int __thiscall awvideoencoder::AWVideoEncoderImpl::finish(AWVideoEncoderImpl *this)

{
  int iVar1;
  
  ReleaseAllocInputBuffer(*(undefined8 *)(this + 0xb8));
  if (*(long *)(this + 0xb8) != 0) {
    VideoEncDestroy(*(undefined8 *)(this + 0xb8));
    *(undefined8 *)(this + 0xb8) = 0;
  }
  if (*(long *)(this + 0x28) != 0) {
    allocClose(2,this + 0x58,0);
    *(undefined8 *)(this + 0x28) = 0;
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x4f60));
  return iVar1;
}

