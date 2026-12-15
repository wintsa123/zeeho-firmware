// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001fa118
// address: 0x1fa118
// body: available
// range: 0x1fa118-0x1fa247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fa1c4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fa1fc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fa118(undefined8 param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  
  *param_2 = &PTR_FUN_00258da8;
  param_2[1] = param_1;
  param_2[4] = param_4;
  param_2[5] = param_3;
  param_2[7] = param_3 + 0x20;
  uVar1 = FUN_001e83c0(0x1080,0x10);
  param_2[8] = uVar1;
  uVar1 = FUN_001e83c0(0x1080,0x10);
  param_2[9] = uVar1;
  uVar1 = FUN_001e83c0(0x1080,0x10);
  param_2[10] = uVar1;
  lVar2 = FUN_001e83c0(param_2[7] << 2,0x10);
  param_2[0xb] = lVar2;
  param_2[0xd] = lVar2;
  param_2[0xe] = lVar2 + 0x40;
  if (param_2[5] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("request_frames_ > 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/sinc_resampler.cc"
                  ,0xb0,
                  "webrtc::SincResampler::SincResampler(double, size_t, webrtc::SincResamplerCallback*)"
                 );
  }
  FUN_001fa0d0(param_2);
  if ((ulong)param_2[6] < 0x21) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("block_size_ > kKernelSize",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/sinc_resampler.cc"
                  ,0xb2,
                  "webrtc::SincResampler::SincResampler(double, size_t, webrtc::SincResamplerCallback*)"
                 );
  }
  memset((void *)param_2[8],0,0x1080);
  memset((void *)param_2[9],0,0x1080);
  memset((void *)param_2[10],0,0x1080);
  FUN_001f9d90(param_2);
  return;
}

