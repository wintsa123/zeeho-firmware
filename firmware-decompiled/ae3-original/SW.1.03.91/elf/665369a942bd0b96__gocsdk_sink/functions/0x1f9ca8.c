// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001f9ca8
// address: 0x1f9ca8
// body: available
// range: 0x1f9ca8-0x1f9d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f9d28 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f9d5c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f9d84 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f9ca8(long param_1,char param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  if (param_2 == '\0') {
    lVar2 = 0x40;
  }
  else {
    lVar2 = 0x80;
  }
  lVar2 = *(long *)(param_1 + 0x58) + lVar2;
  *(long *)(param_1 + 0x60) = lVar2;
  lVar3 = *(long *)(param_1 + 0x28) * 4;
  uVar1 = lVar2 + lVar3 + -0x80;
  *(ulong *)(param_1 + 0x78) = uVar1;
  lVar2 = lVar2 + lVar3 + -0x40;
  *(long *)(param_1 + 0x80) = lVar2;
  uVar4 = *(ulong *)(param_1 + 0x70);
  *(long *)(param_1 + 0x30) = (long)(lVar2 - uVar4) >> 2;
  if (*(long *)(param_1 + 0x68) != *(long *)(param_1 + 0x58)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("r1_ == input_buffer_.get()",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/sinc_resampler.cc"
                  ,0xc9,"void webrtc::SincResampler::UpdateRegions(bool)");
  }
  if ((long)(lVar2 - uVar1) >> 2 != (long)(uVar4 - *(long *)(param_1 + 0x68)) >> 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("r2_ - r1_ == r4_ - r3_",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/sinc_resampler.cc"
                  ,0xcb,"void webrtc::SincResampler::UpdateRegions(bool)");
  }
  if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("r2_ < r3_",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/sinc_resampler.cc"
                  ,0xcd,"void webrtc::SincResampler::UpdateRegions(bool)");
  }
  return;
}

